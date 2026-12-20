#include <bits/stdc++.h>

int main() {
        #ifdef Kaushal_26
        auto start_time = std::chrono::high_resolution_clock::now();
        #endif

        auto solve = [&]() -> void {
                int N, Q; std::cin >> N >> Q;

                std::map<int, std::vector<std::array<int, 3>>> A;
                std::map<int, std::vector<std::array<int, 3>>, std::greater<int>> B;
                for (int i = 0, x , y; i < N; ++i) {
                        std::cin >> x >> y;
                        A[x].push_back({0, 1, -1});
                        A[y].push_back({1, -1, -1});

                        B[x].push_back({0, 1, -1});
                        B[y].push_back({1, -1, -1});
                }

                for (int i = 0, x, y; i < Q; ++i) {
                        std::cin >> x >> y;
                        A[x].push_back({0, 0, i});
                        A[y].push_back({1, 0, i});

                        B[x].push_back({0, 0, i});
                        B[y].push_back({1, 0, i});
                }

                std::vector<int> ans(Q);

                int res = 0;
                for (auto &[l, r] : A) {
                        std::ranges::sort(r);
                        for (auto &el : r) {
                                if (el[1] == -1) {
                                        res++;
                                }
                        }
                        for (auto &el : r) {
                                if (el[1] == 0 && el[0] == 0) {
                                        ans[el[2]] += res;
                                }
                        }
                }

                res = 0;
                for (auto &[l, r] : B) {
                        std::ranges::sort(r);
                        for (auto &el : r) {
                                if (el[1] == 1) {
                                        res++;
                                }
                        }
                        for (auto &el : r) {
                                if (el[1] == 0 && el[0] == 1) {
                                        ans[el[2]] += res;
                                }
                        }
                }

                for (auto &el : ans) std::cout << el << "\n";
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
