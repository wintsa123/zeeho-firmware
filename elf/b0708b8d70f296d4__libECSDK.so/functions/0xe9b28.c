// 功能：通过过程链接表转发对 BN_div 的调用。
// 名称：BN_div
// 地址：0xe9b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_div(dv,rem,m,d,ctx);
  return iVar1;
}
