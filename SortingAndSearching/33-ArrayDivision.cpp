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
    int n, k;
    cin >> n >> k;
 
    vector<int> arr(n);
    long long s = 0, m = 0;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        s += arr[i];
        m = max(1ll*arr[i], m);
    }
 
    long long low = m, high = s;
    while (low < high) {
        long long mid = (low + high) / 2;
 
        long long sum = arr[0], part = 0;
        for (int i = 1; i < n; i++) {
            if (sum + arr[i] > mid) {
                part++;
                sum = 0;
            }
            sum += arr[i];
        }
        part++;
 
        if (part > k) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
 
    cout << low << endl;
} 
 
int main(){
    cin.tie(0)->sync_with_stdio(0);
 
    // freopen("test_input.txt (1)", "r", stdin);
    // freopen("user_output.txt", "w", stdout);
    // int t;
    // cin >> t;
 
    // while (t--) solve();
 
    // while(1)  solve();
    solve();
}
