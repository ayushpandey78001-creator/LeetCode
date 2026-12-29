class Solution {
public:
    int digits(int n){
            if(n/10==0)
                return 1;
            else
            return 2;
        }
    bool canAliceWin(vector<int>& nums) {
        int sum1=0,sum2=0;
        for(int i=0;i<nums.size();i++){
             if(digits(nums[i])==1){
                sum1+=nums[i];
             }
             else{
                sum2+=nums[i];
             }
        }
       if(sum1!=sum2){
        return true;
       }
       else{
        return false;
       }
    }
};