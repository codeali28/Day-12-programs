// Write a C++ program to calculate the sum and average 
// of elements in a given array.

#include <iostream>
using namespace std;
int main() {

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    int sum = 0;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        sum = sum + arr[i];   // Add each element to sum
    }

    double average = (double)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average;
    return 0;
}



