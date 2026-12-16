// 功能：通过过程链接表转发对 BN_mul 的调用。
// 名称：BN_mul
// 地址：0xdf174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mul(r,a,b,ctx);
  return iVar1;
}
