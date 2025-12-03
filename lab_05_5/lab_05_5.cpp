// lab_05_5.cpp

#include <iostream>
#include <utility>
using namespace std;

pair<int, int> f(int n) {
    if (n == 0) return { 0, 1 };
    auto sub = f(n / 10);
    int sum = (n % 10) + sub.first;
    int depth = sub.second + 1;
    return { sum, depth };
}

int main() {
    int n;
    cout << "n = ";
    cin >> n;

    auto res = f(n);

    cout << "sum = " << res.first << endl;
    cout << "depth rec = " << res.second << endl;

    return 0;
}
