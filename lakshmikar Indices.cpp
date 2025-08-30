#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Function to return indices of two numbers whose sum equals the target
vector<int> findPairWithSum(const vector<int>& arr, int target) {
    unordered_map<int, int> seen;

    for (int i = 0; i < arr.size(); ++i) {
        int needed = target - arr[i];
        if (seen.find(needed) != seen.end()) {
            return {seen[needed], i};
        }
        seen[arr[i]] = i;
    }

    return {}; // In case no pair exists (though problem guarantees one)
}

int main() {
    int n, targetValue;
    vector<int> numbers;

    // Ask user for array length with input validation
    do {
        cout << "Enter number of elements (must be between 2 and 104): ";
        cin >> n;
        if (n < 2 || n > 104) {
            cout << "Invalid size. Try again." << endl;
        }
    } while (n < 2 || n > 104);

    // Get elements of the array with range checks
    cout << "Enter " << n << " integers (range: -1e9 to 1e9):" << endl;
    for (int i = 0; i < n; ++i) {
        long long val;
        cin >> val;
        while (val < -1000000000LL || val > 1000000000LL) {
            cout << "Out of bounds! Enter value again: ";
            cin >> val;
        }
        numbers.push_back(static_cast<int>(val));
    }

    // Read target with validation
    cout << "Enter the target sum value (-1e9 to 1e9): ";
    cin >> targetValue;
    while (targetValue < -1000000000 || targetValue > 1000000000) {
        cout << "Invalid target. Please re-enter: ";
        cin >> targetValue;
    }

    // Find and display the result
    vector<int> result = findPairWithSum(numbers, targetValue);
    if (!result.empty()) {
        cout << "Indices found: [" << result[0] << ", " << result[1] << "]" << endl;
    } else {
        cout << "No valid pair found." << endl;
    }

    return 0;
}
