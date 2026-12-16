// 功能：通过过程链接表转发对 BN_mod_sqr 的调用。
// 名称：BN_mod_sqr
// 地址：0xe0a10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_sqr(BIGNUM *r,BIGNUM *a,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_sqr(r,a,m,ctx);
  return iVar1;
}
