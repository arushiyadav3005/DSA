class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
         long long MOD = 1e9 + 7;
         long long l = lcm((long long)a, (long long)b);
        
        long long start = min(a, b);
        long long end = (long long)n * min(a, b);
        
        while (start < end) {
            long long mid = start + (end - start) / 2;
            long long count = (mid / a) + (mid / b) - (mid / l);
            
            if (count >= n) {
                end = mid;
            } else {
                start = mid + 1;
            }
        }
        
        return start % MOD;
    }
};