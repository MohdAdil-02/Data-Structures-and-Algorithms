class Solution {
public:
    void getAllSubsets(vector<int>& nums, vector<int>& ans,
                       int i, vector<vector<int>>& allSubsets) {

        // Base case
        if(i == nums.size()) {
            allSubsets.push_back(ans);
            return;
        }

        // Include
        ans.push_back(nums[i]);
        getAllSubsets(nums, ans, i + 1, allSubsets);

        // Backtracking
        ans.pop_back();

        // Skip duplicate elements
        while(i + 1 < nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }

        // Exclude
        getAllSubsets(nums, ans, i + 1, allSubsets);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> allSubsets;
        vector<int> ans;

        // Sort the array
        sort(nums.begin(), nums.end());

        getAllSubsets(nums, ans, 0, allSubsets);

        return allSubsets;
    }
};