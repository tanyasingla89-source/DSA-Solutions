class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int pref=1;
        int suff=1;
        int maxp=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(pref==0)pref=1;
            if(suff==0)suff=1;
            pref*=nums[i];
            suff*=nums[nums.size()-i-1];
            maxp=max(maxp,max(pref,suff));
        }
        return maxp;
    }
};