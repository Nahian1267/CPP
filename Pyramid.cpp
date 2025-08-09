#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows for the pyramid: ";
    cin >> rows;

    for (int i = 1; i <= rows; ++i) {

        for (int s = 0; s < rows - i; ++s)
            cout << ' ';

        for (int j = 0; j < 2 * i - 1; ++j)
            cout << '*';

        cout << '\n';
    }

    return 0;
}

