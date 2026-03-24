#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void backtrack(int start, vector<int>& current, vector<vector<int>>& result, vector<int>& nums) {

        result.push_back(current);

        for (int i = start; i < nums.size(); i++) {
            current.push_back(nums[i]);

            backtrack(i + 1, current, result, nums);

            current.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;

        backtrack(0, current, result, nums);

        return result;
    }
};

int main() {
    Solution sol;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<int>> ans = sol.subsets(nums);

    cout << "Subsets are:\n";
    for (auto subset : ans) {
        cout << "[ ";
        for (int x : subset) {
            cout << x << " ";
        }
        cout << "]\n";
    }

    return 0;
}