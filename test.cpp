#include <iostream>

using namespace std;

int main()
{
    string myName = "Sávio";
    char myFirstInitial = 'S';
    int myAge = 28;
    float myHeight = 1.75;
    double myWeight = 70.5;
    bool isStudent = true;

    cout << "Hello, World! " << myName << endl;
    cout << "My first initial is " << myFirstInitial << "." << endl;
    cout << "I am " << myAge << " years old." << endl;
    cout << "Am I a student? " << (isStudent ? "Yes" : "No") << endl;
    cout << "My height is " << myHeight << " meters." << endl;
    cout << "My weight is " << myWeight << " kilograms." << endl;

    return 0;
}