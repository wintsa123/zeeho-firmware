// 功能：通过过程链接表转发对 BN_mod_mul_reciprocal 的调用。
// 名称：BN_mod_mul_reciprocal
// 地址：0xdfa58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_mul_reciprocal(BIGNUM *r,BIGNUM *x,BIGNUM *y,BN_RECP_CTX *recp,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_mul_reciprocal(r,x,y,recp,ctx);
  return iVar1;
}
