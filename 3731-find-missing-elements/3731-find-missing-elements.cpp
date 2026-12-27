class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> result;
        sort(nums.begin(), nums.end());
        int i = nums[0];
        for(int num : nums){
            while(i < num){
                result.push_back(i);
                i++;
            }
            i++;
        }
        return result;        
    }

};