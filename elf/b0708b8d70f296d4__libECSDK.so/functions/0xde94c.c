// 功能：通过过程链接表转发对 BN_is_prime_fasttest_ex 的调用。
// 名称：BN_is_prime_fasttest_ex
// 地址：0xde94c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_is_prime_fasttest_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,int do_trial_division,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = BN_is_prime_fasttest_ex(p,nchecks,ctx,do_trial_division,cb);
  return iVar1;
}
