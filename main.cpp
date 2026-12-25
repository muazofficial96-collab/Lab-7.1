// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 7 - Task 2: Linear Search

#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {12, 45, 7, 23, 56, 9, 31};
    int size = 7;
    int key;
    cout << "Array: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl << "Enter number to search: ";
    cin >> key;

    int index = linearSearch(arr, size, key);
    if (index == -1) {
        cout << "Number not found." << endl;
    } else {
        cout << "Found at index " << index << "." << endl;
    }
    return 0;
}
