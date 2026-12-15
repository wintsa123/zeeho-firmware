// 功能：通过过程链接表转发对 BN_sqr 的调用。
// 名称：BN_sqr
// 地址：0xe49f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_sqr(BIGNUM *r,BIGNUM *a,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_sqr(r,a,ctx);
  return iVar1;
}
