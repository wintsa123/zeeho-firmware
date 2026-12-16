// 功能：通过过程链接表转发对 BN_MONT_CTX_set 的调用。
// 名称：BN_MONT_CTX_set
// 地址：0xe8f58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_MONT_CTX_set(BN_MONT_CTX *mont,BIGNUM *mod,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_MONT_CTX_set(mont,mod,ctx);
  return iVar1;
}
