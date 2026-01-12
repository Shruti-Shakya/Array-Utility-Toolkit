#include <iostream>
#include <vector>
#include <climits>

using namespace std;

void showMenu();
void reverseArray();
void secondLargest();
void removeDuplicates();
void rotateArray();



void showMenu() {
    cout << "\n--- Array Utility Toolkit ---\n";
    cout << "1. Reverse Array\n";
    cout << "2. Find Second Largest\n";
    cout << "3. Remove Duplicates\n";
    cout << "4. Rotate Array\n";
    cout << "5. Exit\n";
    cout << "Enter choice: ";
}

vector<int> inputArray() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    return arr;
}

void reverseArray() {
    vector<int> arr = inputArray();

    int i = 0, j = arr.size() - 1;
    while (i < j) {
        swap(arr[i], arr[j]);
        i++; j--;
    }

    cout << "Reversed Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
}

void secondLargest() {
    vector<int> arr = inputArray();
    if (arr.size() < 2) {
        cout << "Not enough elements\n";
        return;
    }

    int largest = INT_MIN, second = INT_MIN;

    for (int x : arr) {
        if (x > largest) {
            second = largest;
            largest = x;
        } else if (x > second && x != largest) {
            second = x;
        }
    }

    if (second == INT_MIN)
        cout << "Second largest does not exist\n";
    else
        cout << "Second Largest: " << second << endl;
}

void removeDuplicates() {
    vector<int> arr = inputArray();
    vector<int> result;

    for (int i = 0; i < arr.size(); i++) {
        bool found = false;
        for (int j = 0; j < result.size(); j++) {
            if (arr[i] == result[j]) {
                found = true;
                break;
            }
        }
        if (!found)
            result.push_back(arr[i]);
    }

    cout << "Array without duplicates: ";
    for (int x : result) cout << x << " ";
    cout << endl;
}

void rotateArray() {
    vector<int> arr = inputArray();
    int k;
    cout << "Enter rotation count: ";
    cin >> k;

    int n = arr.size();
    k = k % n;

    vector<int> rotated;
    for (int i = k; i < n; i++) rotated.push_back(arr[i]);
    for (int i = 0; i < k; i++) rotated.push_back(arr[i]);

    cout << "Rotated Array: ";
    for (int x : rotated) cout << x << " ";
    cout << endl;
}

int main() {
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: reverseArray();
                    break;
            case 2: secondLargest(); 
                    break;
            case 3: removeDuplicates(); 
                    break;
            case 4: rotateArray(); 
                    break;
            case 5: cout << "Exit\n"; 
                    break;
            default: cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
