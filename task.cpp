/*
====================================================
RECURSION ASSIGNMENT - ALTERNATIVE VERSION
====================================================

A) Theory

1) What is Recursion?
   Recursion is a programming technique where a function
   solves a problem by calling itself on a smaller input
   until a stopping condition is reached.

2) Iteration vs Recursion
   • Iteration relies on loops.
   • Recursion relies on self-calling functions.
   • Loops usually consume less memory.
   • Recursive solutions can be easier to understand
     for divide-and-conquer style problems.

3) Infinite Recursion
   Infinite recursion occurs when a recursive function
   never reaches a terminating condition, eventually
   causing a stack overflow.

4) Rules for Writing Recursive Functions
   • Define at least one base case.
   • Reduce the problem size every call.
   • Ensure progress toward termination.
   • Keep recursive logic simple.
   • Avoid unnecessary repeated calls.

5) Disadvantages of Recursion
   • Additional memory usage.
   • Function-call overhead.
   • Possible stack overflow.
   • Harder debugging in large programs.
*/

#include <iostream>
using namespace std;

// --------------------------------------------------
// PART B : Multiplication without using *
// --------------------------------------------------

int multiplyUsingLoop(int x, int y)
{
    int total = 0;

    int count = (y < 0) ? -y : y;

    for (int i = 0; i < count; ++i)
        total += x;

    return (y < 0) ? -total : total;
}

int multiplyUsingRecursion(int x, int y)
{
    if (y == 0)
        return 0;

    if (y < 0)
        return -multiplyUsingRecursion(x, -y);

    return x + multiplyUsingRecursion(x, y - 1);
}

// --------------------------------------------------
// PART C : Find Maximum Element Recursively
// --------------------------------------------------

int findMaximum(const int values[], int left, int right)
{
    if (left == right)
        return values[left];

    int currentMax = findMaximum(values, left + 1, right);

    return (values[left] >= currentMax)
            ? values[left]
            : currentMax;
}

// --------------------------------------------------
// PART D : Search Value in Array
// --------------------------------------------------

bool searchArray(const int values[], int target, int size)
{
    for (int i = 0; i < size; ++i)
    {
        if (values[i] == target)
        {
            cout << "Element located at position " << i << endl;
            return true;
        }
    }

    return false;
}

// --------------------------------------------------
// DRIVER PROGRAM
// --------------------------------------------------

int main()
{
    cout << "=== PART B ===" << endl;
    cout << "Loop Method: 8 x 5 = "
         << multiplyUsingLoop(8, 5) << endl;

    cout << "Recursive Method: 8 x 5 = "
         << multiplyUsingRecursion(8, 5) << endl;

    cout << "\n=== PART C ===" << endl;

    int numbers[] = {12, 5, 18, 9, 4, 15};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    cout << "Maximum Value = "
         << findMaximum(numbers, 0, size - 1)
         << endl;

    cout << "\n=== PART D ===" << endl;

    int sample[] = {11, 22, 33, 44, 55};

    if (!searchArray(sample, 44, 5))
        cout << "Value not found" << endl;

    if (!searchArray(sample, 100, 5))
        cout << "100 does not exist in the array" << endl;

    return 0;
}
