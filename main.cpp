#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vs = vector<string>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  vs quiz(N);
  for (auto&& s : quiz) cin >> s;

  string r1{};
  string r2{};
  for (auto i = 0; i < N; ++i) {
    for (auto j = 0; j < N; ++j) {
      r1.push_back(quiz[i][j]);
      r2.push_back(quiz[j][i]);
    }
  }

  if (r1 == r2) {
    cout << "YES";
  } else {
    cout << "NO";
  }

  return 0;
}
