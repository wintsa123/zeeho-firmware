// 功能：通过过程链接表转发对 BN_BLINDING_create_param 的调用。
// 名称：BN_BLINDING_create_param
// 地址：0xe0e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING *
BN_BLINDING_create_param
          (BN_BLINDING *b,BIGNUM *e,BIGNUM *m,BN_CTX *ctx,bn_mod_exp *bn_mod_exp,BN_MONT_CTX *m_ctx)

{
  BN_BLINDING *pBVar1;

  pBVar1 = BN_BLINDING_create_param(b,e,m,ctx,bn_mod_exp,m_ctx);
  return pBVar1;
}
