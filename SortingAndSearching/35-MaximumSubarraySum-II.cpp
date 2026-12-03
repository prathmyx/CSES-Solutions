#include <bits/stdc++.h>
using namespace std;
 
/* When You need Ordered Set*/
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
 
// using namespace __gnu_pbds;
 
// using ordered_set = tree<
//     pair<int, int>,
//     null_type,
//     less<pair<int, int>>,
//     rb_tree_tag,
//     tree_order_statistics_node_update
// >;
 
void printArray(const vector<int>& arr) {
    for (int x : arr)
        std::cout << x << ' ';
    std::cout << '\n';
}
 
// using Interval = array<long long, 2>;
// struct Compare {
//     bool operator()(const Interval& a, const Interval& b) const {
//         // if (a[1] != b[1]) return a[1] < b[1];
//         // if (a[0] != b[0]) return a[0] < b[0];
//         return a[0] > b[0];
//     }
// };
 
 
void solve() {
    int n, a, b;
    cin >> n >> a >> b;
 
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
 
    long long ans = LONG_LONG_MIN, curr = 0;
    // int i = 0, j = 0;
 
    // while (j < n) {
    //     curr += arr[j];
 
    //     int l = j - i + 1;
    //     if (l >= a && l <= b) {
    //         ans = max(curr, ans);
    //         while (curr < 0) {
    //             curr -= arr[i];
    //             i++;
    //         }
    //     }
    //     if (l == b) {
    //         curr -= arr[i];
    //         i++;
    //     }
 
    //     j++;
    // }
 
    vector<long long> suffix(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        suffix[i] += suffix[i - 1] + arr[i - 1];
    }
 
    multiset<long long> ms;
 
    for (int i = a - 1; i < n; i++) {
        ms.insert(suffix[i - a + 1]);
        if (i >= b) {
            ms.erase(ms.find(suffix[i - b]));
        }
        curr = suffix[i + 1] - *ms.begin();
        ans = max(curr, ans);
    }
    cout << ans << endl;
} 
 
int main(){
    cin.tie(0)->sync_with_stdio(0);
 
    // freopen("test_input.txt", "r", stdin);
    // freopen("user_output.txt", "w", stdout);
    // int t;
    // cin >> t;
 
    // while (t--) solve();
 
    // while(1)  solve();
    solve();
}
