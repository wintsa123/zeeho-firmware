// 功能：通过过程链接表转发对 BN_is_prime_ex 的调用。
// 名称：BN_is_prime_ex
// 地址：0xdfcc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_is_prime_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = BN_is_prime_ex(p,nchecks,ctx,cb);
  return iVar1;
}
