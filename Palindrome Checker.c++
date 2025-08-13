#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string s, reversed;
    cout << "Enter a string: ";
    getline(cin, s);
    reversed = s;
    reverse(reversed.begin(), reversed.end());

    if (s == reversed)
        cout << "It's a palindrome!" << endl;
    else
        cout << "Not a palindrome." << endl;

    return 0;
}
