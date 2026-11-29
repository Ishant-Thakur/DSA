class Solution {
public:
    long long modpow(long long base , long long exp, long long mod){
        long long res = 1;
        base %= mod;
        while(exp>0){
            if(exp&1) res =(res*base)%mod;
            base = (base * base)% mod;
            exp >>=1;
        }
        return res;
    }
    int countValidStrings(int n, int k) {
        const long long mod = 1e9+7;
        long long starts =min(n,k);
        long long rest =max(0,n-k);
        long long ans = (modpow(26,starts,mod)* modpow(25,rest,mod)) % mod;
        return static_cast<int>(ans);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna