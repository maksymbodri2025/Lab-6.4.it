#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include <cmath>
#include <algorithm>
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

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

namespace IterativeTests
{
    TEST_CLASS(IterativeTests)
    {
    public:

        TEST_METHOD(Test_SumPositive)
        {
            vector<double> arr = { -2.5, 3.0, 1.5, -4.0, 2.0 };
            double result = sumPositive(arr);
            Assert::AreEqual(6.5, result, 0.001, L"Sum of positives should be 6.5");
        }
    };
}
