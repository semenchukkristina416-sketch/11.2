#include <iostream>
#include "file.h"
using namespace std;

int main() {
    string filename = "t.txt";

    int maxSpaces = findMaxConsecutiveSpaces(filename);
    if (maxSpaces == -1) {
        cout << "Failed to open the file!" << endl;
        return 1;
    }

    cout << "Maximum number of consecutive spaces: " << maxSpaces << endl;
    return 0;
}