#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    if (x < 0) {
        cout << "Negative numbers cannot be palindrome.";
        return 0;
    }

    int a = x;
    int rev = 0;
    int digit;

    while (x > 0) {
        digit = x % 10;
        rev = rev * 10 + digit;
        x /= 10;
    }

    if (a == rev)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}