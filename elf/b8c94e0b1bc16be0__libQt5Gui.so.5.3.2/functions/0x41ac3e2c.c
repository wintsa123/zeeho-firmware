// 功能：通过过程链接表转发对 QCoreApplication::applicationName 的调用。
// 名称：applicationName
// 地址：0x41ac3e2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::applicationName(void)

{
  applicationName();
  return;
}
