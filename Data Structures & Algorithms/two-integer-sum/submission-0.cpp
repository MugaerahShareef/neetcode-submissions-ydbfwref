class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0;
        int j = 1;
        while(i<nums.size()){
            if(nums[i]+nums[j]==target){
                return{min(i,j),max(i,j)};
            }
            if(j==nums.size()-1){
                i++;
                j=i+1;
            }
            else{
            j++;
            }
        }
    }
};
