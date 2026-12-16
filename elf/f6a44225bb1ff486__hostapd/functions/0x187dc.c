// 功能：通过过程链接表转发对 DH_generate_key 的调用。
// 名称：DH_generate_key
// 地址：0x187dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DH_generate_key(DH *dh)

{
  int iVar1;

  iVar1 = DH_generate_key(dh);
  return iVar1;
}
