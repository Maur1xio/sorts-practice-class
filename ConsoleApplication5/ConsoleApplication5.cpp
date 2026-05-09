#include <iostream>
#include <vector>
#include <string>
#include "SortLib.hpp"

using namespace std;
using namespace sortlib;

int main() {
    vector<int> v = { 5, 3, 8, 1, 9, 2 };
    bubbleSort(v, [](const int& a, const int& b) { return a > b; });

    for (auto& x : v) {
        cout << x << endl;
    }

    selectionSort(v, ascendente<int>());
    shellSort(v, descendente<int>());
    vector<string> w = { "hola", "si", "buenos dias" };
    insertionSort(w, [](const string& a, const string& b) {return a.size() < b.size(); });


}
