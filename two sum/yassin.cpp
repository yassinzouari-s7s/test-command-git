#include <vector>
#include <algorithm>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::vector<int> copie = nums;
        std::sort(copie.begin(), copie.end());

        int Conflict = 1;
        int a, b;

        for (int i = 0; i < copie.size(); i++) {
            bool test = true;
        bool found = false;
        int a = 0, b = 0;
        int n = static_cast<int>(copie.size());

        for (int i = 0; i < n && !found; i++) {
            int j = i + 1;
            while (j < n) {
                long long sum = static_cast<long long>(copie[i]) + copie[j];
                if (sum == target) {
                    a = copie[i];
                    b = copie[j];
                    found = true;
                    break;
                }
                if (sum > target) {
                    break;
                }
                j++;
            }
        }

        if (!found) {
            return {};
        }

        int q = -1, s = -1;
        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            if (nums[i] == a && q == -1) {
                q = i;
            } else if (nums[i] == b && s == -1) {
                s = i;
            }
        }

        return {q, s};
    }
};
};