// 功能：通过过程链接表转发对 BN_mod_exp_mont_word 的调用。
// 名称：BN_mod_exp_mont_word
// 地址：0xe840c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont_word(BIGNUM *r,ulong a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;

  iVar1 = BN_mod_exp_mont_word(r,a,p,m,ctx,m_ctx);
  return iVar1;
}
