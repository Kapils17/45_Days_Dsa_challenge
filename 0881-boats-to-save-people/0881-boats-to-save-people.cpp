class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
       sort(nums.begin() , nums.end());

       int boat = 0;

       int i = 0;
       int j = nums.size() - 1;

       while(i <= j){
        int sum = nums[i] + nums[j];

        if(sum <= limit){
            boat = boat + 1;
            i++;
            j--;
            }else{
            boat = boat + 1;
            j--;

            }
       }

       return boat;
    }
};