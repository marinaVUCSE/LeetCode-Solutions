class NumArray 
{
    public:
        long long pref[10005] = {0};

        NumArray(vector<int>& nums) 
        {
            long long n = nums.size();

            pref[1] = nums[0];

            for(long long i=2; i<=n; i++)
                pref[i] = pref[i - 1] + nums[i - 1];
        }
        
        int sumRange(int left, int right) 
        {
            return pref[right + 1] - pref[left];
        }
};