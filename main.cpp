#include <iostream>
using namespace std;
// problem 1
// int main() {
//     const int SIZE = 10;
//     float arr[SIZE];
//     float *ptr = arr;
//     cout << "Enter midterm grades for 10 students:\n";
//     for (int i = 0; i < SIZE; i++) {
//         float grade;
//         cout << "Student " << i + 1 << ": ";
//         cin >> grade;
//          *(ptr + i) = grade * 0.3f;  }
//     cout << "\nMidterm 30% scores (in reverse order):\n";
//     for (int i = SIZE - 1; i >= 0; i--) {
//         cout << *(ptr + i) << " "; }
//     cout << endl;
//     return 0;
// }
// problem 2
//
// int evencount(const int* a, int size) {
//     int evens=0;
//     for (int i=0; i<size; i++, a++) {
//         if (*a % 2 == 0) {
//             evens++;
//         }
//     } return evens;
// }
//
// int main() {
//     int SIZE;
//     cin >> SIZE;
//     int *ptr,array[SIZE];
//     for (int i = 0; i < SIZE; i++) {
//         cin >> array[i];
//     }
//     cout << evencount(array, SIZE);
//     return 0;
// }

// problem 3

// bool is_mirrored(const int* a, const int* b, int size) {
//     const int* ptrA = a;
//     const int* ptrB = b + size - 1;
//
//     for (int i = 0; i < size; i++) {
//         if (*ptrA != *ptrB)
//             return false;
//         ptrA++;
//         ptrB--;
//     } return true;
// }
// int main() {
//     const int SIZE = 5;
//     int arr1[SIZE] = {1, 2, 3, 4, 5};
//     int arr2[SIZE] = {5, 4, 3, 2, 1};
//     if (is_mirrored(arr1, arr2, SIZE))
//         cout << "Arrays are mirrored!" << endl;
//     else
//         cout << "Arrays are NOT mirrored." << endl;
//
//     return 0;
// }

