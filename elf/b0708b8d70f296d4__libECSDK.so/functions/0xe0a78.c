// 功能：通过过程链接表转发对 ECDSA_sign_setup 的调用。
// 名称：ECDSA_sign_setup
// 地址：0xe0a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign_setup(EC_KEY *eckey,BN_CTX *ctx,BIGNUM **kinv,BIGNUM **rp)

{
  int iVar1;

  iVar1 = ECDSA_sign_setup(eckey,ctx,kinv,rp);
  return iVar1;
}
