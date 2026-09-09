class Solution {
public:

    int countSubarrays(vector<int>& nums, long long maxSum) {
        int subarrays = 1;
        long long currentSum = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(currentSum + nums[i] <= maxSum) {
                currentSum += nums[i];
            }
            else {
                subarrays++;
                currentSum = nums[i];
            }
        }

        return subarrays;
    }

    int splitArray(vector<int>& nums, int k) {

        long long low = *max_element(nums.begin(), nums.end());

        long long high = accumulate(nums.begin(), nums.end(), 0LL);

        while(low <= high) {

            long long mid = low + (high - low) / 2;

            int subarrays = countSubarrays(nums, mid);

            if(subarrays > k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return (int)low;
    }
};