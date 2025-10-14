#include <vector>
#include <unordered_map>
#include <unordered_set>

class Solution {
public:
    bool uniqueOccurrences(std::vector<int>& arr) {
        std::unordered_map<int, int> countMap;
        for (int num : arr) {
            countMap[num]++;
        }
        std::unordered_set<int> occurrences;
        for (const auto& pair : countMap) {
            if (occurrences.count(pair.second)) {
                return false;
            }
            occurrences.insert(pair.second);
        }
        return true;
    }
};

// Example usage:
// int main() {
//     Solution sol;
//     std::vector<int> arr = {1,2,2,1,1,3};
//     bool result = sol.uniqueOccurrences(arr);
//     std::cout << (result ? "true" : "false") << std::endl; // Output: true
//     return 0;
// }
