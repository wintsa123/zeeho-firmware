// 功能：通过过程链接表转发对 BN_mod_exp 的调用。
// 名称：BN_mod_exp
// 地址：0x19450
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_exp(r,a,p,m,ctx);
  return iVar1;
}
