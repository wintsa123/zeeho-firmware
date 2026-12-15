// 功能：通过过程链接表转发对 RSA_setup_blinding 的调用。
// 名称：RSA_setup_blinding
// 地址：0xe1f64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING * RSA_setup_blinding(RSA *rsa,BN_CTX *ctx)

{
  BN_BLINDING *pBVar1;

  pBVar1 = RSA_setup_blinding(rsa,ctx);
  return pBVar1;
}
