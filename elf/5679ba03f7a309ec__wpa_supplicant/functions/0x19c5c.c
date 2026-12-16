// 功能：通过过程链接表转发对 BN_CTX_new 的调用。
// 名称：BN_CTX_new
// 地址：0x19c5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
  BN_CTX *pBVar1;

  pBVar1 = BN_CTX_new();
  return pBVar1;
}
