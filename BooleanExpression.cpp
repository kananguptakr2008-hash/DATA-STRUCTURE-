#include <iostream>
using namespace std;
int main()
{
    int age = 20;
    int marks = 75;
    int score = 85;
    // Comparison operators return boolean values
    bool isAdult = (age >= 18);   // true (1)
    bool isPassed = (marks >= 40); // true (1)
    bool isTopper = (score >= 90); // false (0)
    cout << "Is Adult? " << isAdult << endl;
    cout << "Is Passed? " << isPassed << endl;
    cout << "Is Topper? " << isTopper << endl;
    return 0;
}