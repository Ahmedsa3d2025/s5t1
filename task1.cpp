#include <iostream>
using namespace std;

int main() {
    int number[4];
    cout << "plaes enter 4 number"<<endl;
    for (int i = 0; i < 4; i++) {
        cin >> number[i];
    }
    int maxval = number[0];
    for (int j = 1; j < 4; j++) {
        if (maxval > number[j]) {
        }        maxval = number[j];
    }
    cout << "maximum number is :" << maxval << endl;
            return 0;
}
