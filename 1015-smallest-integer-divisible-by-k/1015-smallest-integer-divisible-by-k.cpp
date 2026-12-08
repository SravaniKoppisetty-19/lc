class Solution {
public:
    int smallestRepunitDivByK(int k) {
        long long digit =0;
        for(long long i=1;i<=k;i++)
        {
            digit = (digit*10+1)%k;
            if(digit==0)
           {
            return i;
           }
        }
        return -1;
    }
};