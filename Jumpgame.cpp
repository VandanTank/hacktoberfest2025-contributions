class Solution {
public:
    int jump(vector<int>& nums) {
        int steps = 0, maxReach = 0, currentEnd = 0;
        
        for (int i = 0; i < nums.size() - 1; i++) {
            maxReach = max(maxReach, i + nums[i]);
            
            if (i == currentEnd) {
                steps++;
                currentEnd = maxReach;
            }
        }
        
        return steps;
    }
};
