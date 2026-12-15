// 功能：通过过程链接表转发对 BN_MONT_CTX_copy 的调用。
// 名称：BN_MONT_CTX_copy
// 地址：0xe1c50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_copy(BN_MONT_CTX *to,BN_MONT_CTX *from)

{
  BN_MONT_CTX *pBVar1;

  pBVar1 = BN_MONT_CTX_copy(to,from);
  return pBVar1;
}
