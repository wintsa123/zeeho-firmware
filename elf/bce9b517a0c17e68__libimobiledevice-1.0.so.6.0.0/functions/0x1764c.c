// 功能：通过过程链接表转发对 X509V3_EXT_cleanup 的调用。
// 名称：X509V3_EXT_cleanup
// 地址：0x1764c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509V3_EXT_cleanup(void)

{
  X509V3_EXT_cleanup();
  return;
}
