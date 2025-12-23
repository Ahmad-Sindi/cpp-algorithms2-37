/* Algorithm Challenge & Problem Solving
 * 37 - Copy Array Using AddArrayElement
 *
 * This program fills an array with random numbers (from 1 to 100),
 * then copies all elements to another array using the AddArrayElement function.
 *
 * The goal of this challenge is to practice:
 * - Generating random numbers
 * - Working with arrays and array lengths
 * - Copying arrays element by element
 * - Reusing functions to simulate dynamic behavior
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Generates a random number within a given range
int RandNumber(int From, int To)
{
    int Rand = rand() % (To - From + 1) + From;
    return Rand;
}

// Fills an array with random numbers based on user-defined length
void FillArrayWhithRandomNumber(int arr[100], int &arrlength)
{
    cout << "Enter number of elements:\n";
    cin >> arrlength;

    for (int i = 0; i < arrlength; i++)
    {
        arr[i] = RandNumber(1, 100);
    }
}

// Prints all elements of an array
void PrintArray(int arr[100], int arrlength)
{
    for (int i = 0; i < arrlength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Adds a single element to the array and updates its length
void AddArrayElement(int Number, int arr[100], int &arrlength)
{
    arrlength++;                 // Increase array length
    arr[arrlength - 1] = Number; // Insert the new element
}

// Copies elements from source array to destination array using AddArrayElement
void CopyArrayUsindAddArrayElement(
    int arrSource[100],
    int arrDistination[100],
    int arrlength,
    int &arrDistinationLength)
{
    for (int i = 0; i < arrlength; i++)
    {
        // Add each source element to the destination array
        AddArrayElement(arrSource[i], arrDistination, arrDistinationLength);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrlength = 0;
    int arr2[100], arr2length = 0;

    // Fill the first array with random numbers
    FillArrayWhithRandomNumber(arr, arrlength);

    // Copy elements from the first array to the second array
    CopyArrayUsindAddArrayElement(arr, arr2, arrlength, arr2length);

    cout << "Array 1 Elements: ";
    PrintArray(arr, arrlength);

    cout << "\nCopied Array Elements: ";
    PrintArray(arr2, arr2length);

    return 0;
}
