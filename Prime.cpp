#include <iostream>
#include <cmath>   // for sqrt()
using namespace std;

int main() {
    int number;
    bool isPrime = true;

    cout << "Enter a positive integer: ";
    cin >> number;

    // 0 and 1 are not prime numbers
    if (number <= 1) {
        isPrime = false;
    } else {
        // Check for factors from 2 to sqrt(number)
        for (int i = 2; i <= sqrt(number); i++) {
            if (number % i == 0) {
                isPrime = false;
                break;   // No need to continue checking
            }
        }
    }

    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
