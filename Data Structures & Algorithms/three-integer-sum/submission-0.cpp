class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
         sort(nums.begin(), nums.end());
        vector<vector<int>> r;
        for (int i = 0; i < nums.size() - 2; i++) {
            int p1 = i + 1;
            int p2 = nums.size() - 1;
            if (nums[i] > 0)
                break;
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            while (p1 < p2) {
                if (nums[p1] + nums[p2] + nums[i] == 0) {

                    r.push_back({nums[i], nums[p1], nums[p2]});
                    p2--;
                    p1++;

                    while (p1 < p2 && nums[p1] == nums[p1 - 1]) {
                        p1++;
                    }

                    while (p1 < p2 && nums[p2] == nums[p2 + 1]) {
                        p2--;
                    }
                } else if (nums[p1] + nums[p2] + nums[i] > 0) {
                    p2--;
                } else {
                    p1++;
                }
            }
        }
        return r;
    }
};
