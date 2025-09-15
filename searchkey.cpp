#include <iostream>
#include <vector>
using namespace std;

vector<int> findIndex(const vector<int>& arr, int key) {
    vector<int> indices;
    for (int i = 0; i < (int)arr.size(); ++i) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }
    return indices;
}

void show(const vector<int>& vec) {
    cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        cout << vec[i];
        if (i != vec.size() - 1) cout << ", ";
    }
    cout << "]\n";
}

int main() {

    //TESTCASE

    //IS_PRESENT
    vector<int> arr1 = {1, 2, 3, 2, 4};
    int key1 = 2;
    vector<int> result1 = findIndex(arr1, key1);
    cout << "Indices of " << key1 << " in arr1: ";
    show(result1);

    //IS NOT PRESENT
    vector<int> arr2 = {1, 2, 3, 4};
    int key2 = 5;
    vector<int> result2 = findIndex(arr2, key2);
    cout << "Indices of " << key2 << " in arr2: ";
    show(result2);

    //EMPTY ARRAY
    vector<int> arr3 = {};
    int key3 = 1;
    vector<int> result3 = findIndex(arr3, key3);
    cout << "Indices of " << key3 << " in arr3: ";
    show(result3);
    return 0;
}
