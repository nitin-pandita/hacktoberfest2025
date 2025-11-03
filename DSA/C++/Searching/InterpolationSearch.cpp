#include <iostream>
using namespace std;

// Interpolation Search function
int interpolationSearch(int arr[], int n, int x) {
    int low = 0, high = n - 1;

    while (low <= high && x >= arr[low] && x <= arr[high]) {
        if (low == high) {
            if (arr[low] == x) return low;
            return -1;
        }

        // Estimate position
        int pos = low + ((x - arr[low]) * (high - low)) / (arr[high] - arr[low]);

        cout << "Checking position: " << pos << endl; // Debug step

        // Found
        if (arr[pos] == x)
            return pos;

        // If x is larger, x is in the right subarray
        if (arr[pos] < x)
            low = pos + 1;
        // If x is smaller, x is in the left subarray
        else
            high = pos - 1;
    }
    return -1;
}

// Main function
int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 70;

    int result = interpolationSearch(arr, n, x);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found!" << endl;

    return 0;
}
