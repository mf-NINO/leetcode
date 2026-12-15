class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best = nums[0], sum = 0;

        for(int i : nums) {
            sum = max(i, sum + i);
            best = max(sum, best);
        }

        return best;
    }
};