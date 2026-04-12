class Solution {
public:
    int getPivot(vector<int>& nums){
        int start = 0;
        int end = nums.size() - 1;
        int mid = start + (end - start)/2;
        while(start < end){
            if(nums[mid]>nums[end]){
                start = mid + 1;
            }
            else{
                end = mid;
            }
            mid = start + (end - start)/2;
        }
        return start;
    }
    int binarySearch(vector<int>& nums, int target,int start,int end){
        int mid = start + (end - start)/2;
        int ans = -1;
        while(start <= end){
            if(nums[mid]==target){
                ans = mid;
                break;
            }
            if(nums[mid]>target){
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
            mid = start + (end - start)/2;
        }
        return ans;
    }
    int search(vector<int>& nums, int target) {
        int pivot = getPivot(nums);
        int ans;
        if(target  == nums[pivot]){
            return pivot;
        }
        if(target > nums[pivot] && target <= nums[nums.size()-1]){
            ans = binarySearch(nums,target,(pivot+1),(nums.size()-1));
        }
        else{
            ans = binarySearch(nums,target,0,(pivot-1));
        }
        return ans;
    }
};
