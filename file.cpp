#include "file.h"
#include <fstream>
#include <string>
using namespace std;

int findMaxConsecutiveSpaces(const string& filename) {
    ifstream fin(filename);
    if (!fin) {
        return -1; 
    }

    string line;
    int maxSpaces = 0;

    while (getline(fin, line)) {
        int currentSpaces = 0;
        for (char c : line) {
            if (c == ' ') {
                currentSpaces++;
                if (currentSpaces > maxSpaces)
                    maxSpaces = currentSpaces;
            }
            else {
                currentSpaces = 0;
            }
        }
    }

    fin.close();
    return maxSpaces;
}