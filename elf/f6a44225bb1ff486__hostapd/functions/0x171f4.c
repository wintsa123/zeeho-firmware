// 功能：通过过程链接表转发对 PKCS12_free 的调用。
// 名称：PKCS12_free
// 地址：0x171f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS12_free(PKCS12 *a)

{
  PKCS12_free(a);
  return;
}
