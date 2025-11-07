#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

vector<double> createArray(int n) {
    vector<double> arr(n);
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    return arr;
}

void printArray(const vector<double>& arr) {
    for (double x : arr)
        cout << setw(8) << fixed << setprecision(2) << x << " ";
    cout << endl;
}

double sumPositive(const vector<double>& arr) {
    double sum = 0;
    for (double x : arr)
        if (x > 0) sum += x;
    return sum;
}

double productBetweenMinMaxAbs(const vector<double>& arr) {
    if (arr.empty()) return 0;
    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < arr.size(); i++) {
        if (fabs(arr[i]) < fabs(arr[minIndex])) minIndex = i;
        if (fabs(arr[i]) > fabs(arr[maxIndex])) maxIndex = i;
    }

    if (minIndex > maxIndex) swap(minIndex, maxIndex);
    double prod = 1;

    for (int i = minIndex + 1; i < maxIndex; i++)
        prod *= arr[i];

    return prod;
}

void sortOddDescending(vector<double>& arr) {
    vector<double> odds;
    for (double x : arr)
        if (int(x) % 2 != 0) odds.push_back(x);

    sort(odds.begin(), odds.end(), greater<double>());

    int k = 0;
    for (int i = 0; i < arr.size(); i++)
        if (int(arr[i]) % 2 != 0)
            arr[i] = odds[k++];
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    vector<double> arr = createArray(n);

    cout << "Original array:\n";
    printArray(arr);

    double sum = sumPositive(arr);
    double prod = productBetweenMinMaxAbs(arr);

    cout << "Sum of positive elements: " << sum << endl;
    cout << "Product between min and max (by abs): " << prod << endl;

    sortOddDescending(arr);

    cout << "Modified array:\n";
    printArray(arr);

    return 0;
}
