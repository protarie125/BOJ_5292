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

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n;
  cin >> n;
  for (auto i = 1; i <= n; ++i) {
    if (i % 3 == 0) {
      if (i % 5 == 0) {
        cout << "DeadMan\n";
      } else {
        cout << "Dead\n";
      }
    } else if (i % 5 == 0) {
      cout << "Man\n";
    } else {
      cout << i << ' ';
    }
  }

  return 0;
}
