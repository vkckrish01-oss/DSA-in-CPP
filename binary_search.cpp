#include <cassert>
#include <iostream>
#include <vector>

// Input must be sorted in ascending order.
int findIndex(const std::vector<int>& values, int target) {
    int low = 0, high = static_cast<int>(values.size()) - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) return mid;
        if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    std::vector<int> numbers{2, 4, 6, 8, 10};
    assert(findIndex(numbers, 8) == 3);
    assert(findIndex(numbers, 3) == -1);
    assert(findIndex({}, 1) == -1);
    std::cout << "Index of 8 = " << findIndex(numbers, 8) << '\n';
}
