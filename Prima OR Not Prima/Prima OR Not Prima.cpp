#include <iostream>

using namespace std;

int main() {
    int n;
    bool isPrime = true;

    cout << "Input: ";
    cin >> n;

    if (n < 2) {
        isPrime = false;
    }
    else {
        for (int i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << n << " is prime number" << endl;
    else
        cout << n << " is not prime number" << endl;

    return 0;
}