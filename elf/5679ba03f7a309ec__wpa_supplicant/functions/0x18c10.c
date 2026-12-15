// 功能：通过过程链接表转发对 DH_new 的调用。
// 名称：DH_new
// 地址：0x18c10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DH_new(void)

{
  DH *pDVar1;

  pDVar1 = DH_new();
  return pDVar1;
}
