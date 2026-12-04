#include <iostream>
using namespace std;

int globalVar = 100; // Global variable

int main()
{
    int localVar = 50; // Local variable

    if (true)
    {
        int blockVar = 30; // Block variable
        cout << "Block variable: " << blockVar << endl;
    }

    // cout << blockVar; // Error: blockVar is out of scope

    cout << "Global: " << globalVar << endl;
    cout << "Local: " << localVar << endl;

    return 0;
}