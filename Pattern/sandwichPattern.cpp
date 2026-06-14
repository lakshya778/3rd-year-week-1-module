#include <iostream>
using namespace std;

int main() {

    // Upper part
    for(int i = 3; i <= 5; i++) {

        for(int s = 1; s <= i - 3; s++)
            cout << " ";

        for(int j = 1; j <= 2 * (5 - i) + 1; j++)
            cout << i << " ";

        cout << endl;
    }

    // Lower part
    for(int i = 4; i >= 3; i--) {

        for(int s = 1; s <= i - 3; s++)
            cout << " ";

        for(int j = 1; j <= 2 * (5 - i) + 1; j++)
            cout << i << " ";

        cout << endl;
    }

    return 0;
}