class NumArray 
{
    public:
        int ft[100005] = {0}, n, a[100005] = {0};

        NumArray(vector<int>& nums) 
        {
            n = nums.size();
            for(int i = 1; i <= n; i++)
            {
                ft[i] = nums[i-1];
                a[i] = nums[i-1];
            }

            for(int i = 1; i <= n+1; i++)
            {
                int j = i + (i & -i);
                if(j <= n+1)
                    ft[j] += ft[i];
            }
        }
        
        void update(int index, int val) 
        {
            index++;
            int x = val - a[index];
            a[index] = val;
            
            while(index <= n+1)
            {
                ft[index] += x;
                index += (index & -index);
            }
        }

        int pref(int i)
        {
            int sum = 0;
            while(i > 0)
            {
                sum += ft[i];
                i -= (i & -i);
            }

            return sum;
        }
        
        int sumRange(int left, int right) 
        {
            return pref(right + 1) - pref(left);   
        }
};