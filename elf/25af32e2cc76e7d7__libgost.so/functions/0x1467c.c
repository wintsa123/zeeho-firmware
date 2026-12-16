// 功能：通过过程链接表转发对 BN_nnmod 的调用。
// 名称：BN_nnmod
// 地址：0x1467c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_nnmod(r,m,d,ctx);
  return iVar1;
}
