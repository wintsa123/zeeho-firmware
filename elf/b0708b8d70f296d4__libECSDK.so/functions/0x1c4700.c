// 功能：调用 BN_BLINDING_invert_ex 并返回其结果。
// 名称：BN_BLINDING_invert
// 地址：0x1c4700
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_invert(BIGNUM *n,BN_BLINDING *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_BLINDING_invert_ex(n,(BIGNUM *)0x0,b,ctx);
  return iVar1;
}
