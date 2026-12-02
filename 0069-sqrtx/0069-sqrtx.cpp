class Solution {
public:
    int mySqrt(int x) {
        int k;
        for(long long  i=0;i<=x/2;i++){
            if(i*i==x) {
                k=i;
                break;
            }
             else if (i*i<=x&&(i+1)*(i+1)>x) {
                k=i;
            break;
            }
        }
            return k;
    }
};