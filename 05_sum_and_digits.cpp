#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    int temp = n;
    int digits = 0;
    int digitSum = 0;
    while (temp > 0) {
        digitSum += temp % 10;
        digits++;
        temp /= 10;
    }

    cout << "Sum 1.." << n << ": " << sum
         << " | Digits: " << digits
         << " | Digit Sum: " << digitSum << '\n';

    return 0;
}