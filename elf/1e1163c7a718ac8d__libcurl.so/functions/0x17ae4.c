// 功能：通过过程链接表转发对 DES_set_odd_parity 的调用。
// 名称：DES_set_odd_parity
// 地址：0x17ae4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DES_set_odd_parity(DES_cblock *key)

{
  DES_set_odd_parity(key);
  return;
}
