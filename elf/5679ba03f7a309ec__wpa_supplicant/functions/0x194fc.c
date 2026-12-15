// 功能：通过过程链接表转发对 BN_CTX_free 的调用。
// 名称：BN_CTX_free
// 地址：0x194fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_free(BN_CTX *c)

{
  BN_CTX_free(c);
  return;
}
