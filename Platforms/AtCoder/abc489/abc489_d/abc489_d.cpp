#include <bits/stdc++.h>

int N, cycles;
const int _N = 200200;
std::vector<int> A, in_degree, vis;

int main() {
        #ifdef Kaushal_26
        auto start_time = std::chrono::high_resolution_clock::now();
        #endif

        auto solve = [&]() -> void {
                std::cin >> N;

                A.resize(N, 0);
                in_degree.resize(N, 0);
                vis.resize(N, 0);

                for (int i = 0; i < N; ++i) {
                        std::cin >> A[i]; -- A[i];
                        in_degree[A[i]] ++;
                }

                std::queue<int> Q;
                for (int i = 0; i < N; ++i) if (in_degree[i] == 0) {
                        Q.push(i);
                }

                while (!Q.empty()) {
                        int u = Q.front(); Q.pop();

                        if (-- in_degree[A[u]] == 0) {
                                Q.push(A[u]);
                        }
                }

                for (int i = 0; i < N; ++i) {
                        if (in_degree[i] > 0 && !vis[i]) {
                                int count = 0;
                                int go = i;

                                while (!vis[go]) {
                                        vis[go] = true;
                                        count ++;
                                        go = A[go]; 
                                }

                                cycles += count;
                        }
                }

                std::cout << cycles << "\n";
        };

        int testcases = 1; // std::cin >> testcases;
        for (int i = 1; i <= testcases; ++ i) {
                #ifdef Kaushal_26
                std::cout << "\n\n" << std::string(50, '=');
                std::cout << "\n\n" << "Testcase #" << i << ": ";
                #endif

                solve();
        }

        #ifdef Kaushal_26
        auto end_time = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end_time - start_time);
        std::cout << "\n\n" << std::string(50, '=');
        std::cout << "\n\n" << "Time taken: " << duration.count() << " milliseconds";
        std::cout << "\n\n" << std::string(50, '=') << "\n\n";
        #endif

        return 0;
}
