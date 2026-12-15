// 功能：通过过程链接表转发对 CfcpControl::stopCFCP 的调用。
// 名称：stopCFCP
// 地址：0x13ee4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CfcpControl::stopCFCP(void)

{
  stopCFCP();
  return;
}
