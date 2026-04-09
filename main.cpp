#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int D;
    long long n;
    if (!(cin >> D >> n)) return 0;
    
    // Find final position of n-th ball
    long long k = n;
    int u = 1;
    for (int i = 1; i < D; ++i) {
        if (k % 2 == 1) {
            u = 2 * u;
            k = (k + 1) / 2;
        } else {
            u = 2 * u + 1;
            k = k / 2;
        }
    }
    cout << u << "\n";
    
    // Find states of all leaves
    int num_nodes = (1 << D);
    vector<long long> C(num_nodes, 0);
    C[1] = n;
    for (int i = 1; i < (1 << (D - 1)); ++i) {
        C[2 * i] = (C[i] + 1) / 2;
        C[2 * i + 1] = C[i] / 2;
    }
    
    int start_leaf = 1 << (D - 1);
    int end_leaf = (1 << D) - 1;
    for (int i = start_leaf; i <= end_leaf; ++i) {
        cout << (C[i] % 2);
        if (i != end_leaf) cout << ' ';
    }
    cout << "\n";
    
    return 0;
}
