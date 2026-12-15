// 功能：通过过程链接表转发对 BN_BLINDING_update 的调用。
// 名称：BN_BLINDING_update
// 地址：0xe3aa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_update(BN_BLINDING *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_BLINDING_update(b,ctx);
  return iVar1;
}
