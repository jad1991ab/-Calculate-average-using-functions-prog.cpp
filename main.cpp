// Calculate average using functions prog

#include <iostream>

using namespace std;

// input
void get_grades(double &grade1, double &grade2, double &grade3)
{
    cout << "enter grade1: " << endl;
    cin >> grade1;

    cout << "enter grade2: " << endl;
    cin >> grade2;

    cout << "enter grade3: " << endl;
    cin >> grade3;
}

// calculate average
double calculate_average(double grade1, double grade2, double grade3)
{
    double average = (grade1 + grade2 + grade3) / 3;
    return average;
}

// output
void print_average(double average)
{
    cout << "average is: " << average << endl;

    if (average >= 50)
    {
        cout << "status: passed" << endl;
    }
    else
    {
        cout << "status: failed" << endl;
    }
}

int main()
{
    double grade1, grade2, grade3;

    // input
    get_grades(grade1, grade2, grade3);

    // calculate average
    double average = calculate_average(grade1, grade2, grade3);

    // output
    print_average(average);

    return 0;
}