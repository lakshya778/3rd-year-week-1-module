#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for(int i = 3; i <= 7; i++) {

        for(int j = 1; j <= 8 - i; j++)
            cout << i << " ";

        cout << endl;
    }
}