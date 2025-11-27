#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if (!(cin >> N)) return 0;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    vector<int> target = A;
    sort(target.begin(), target.end());
    stack<int> S;
    int i = 0, j = 0;
    while (i < N || !S.empty()) {
        if (!S.empty() && S.top() == target[j]) {
            S.pop();
            ++j;
        } else if (i < N) {
            S.push(A[i++]);
        } else break;
    }
    cout << (j == N ? "YES" : "NO") << '\n';
    return 0;
}
