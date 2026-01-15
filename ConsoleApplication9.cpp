#include <iostream>
using namespace std;

bool IsEven(int number) {
    return (number % 2 == 0);
}

int main() {
    int num;

    cout << "Enter number: ";
    cin >> num;

    if (IsEven(num)) {
        cout << " - Number Even" << endl;
    }
    else {
        cout << " - Number Not Even" << endl;
    }

    return 0;
}

