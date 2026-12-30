#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, X;
        cin >> N >> X;
        
        vector<int> A(N);
        long long total = 0;
        for (int i = 0; i < N; i++) {
            cin >> A[i];
            total += A[i];
        }
        
        long long extra = X - total;
        int count = 0;
        for (int i = 0; i < N; i++) {
            if (A[i] == extra) {
                count++;
            }
        }
        
        if (count == 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}

