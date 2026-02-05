#include <iostream>
using namespace std;

int main() {
    const int password = 12345;
    int attempt;
    int tries = 5;

    while (tries > 0) {
        cout << "Enter password: ";
        cin >> attempt;

        if (attempt == password) {
            cout << "Welcome to the Secure Area" << endl;
            return 0;
        }

        tries--;
        cout << "Incorrect. Attempts remaining: " << tries << endl;
    }

    cout << "Authorities have been alerted!" << endl;
    return 0;
}
