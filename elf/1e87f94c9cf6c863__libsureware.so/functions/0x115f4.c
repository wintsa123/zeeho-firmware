// 功能：通过过程链接表转发对 BN_mod_mul 的调用。
// 名称：BN_mod_mul
// 地址：0x115f4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}
