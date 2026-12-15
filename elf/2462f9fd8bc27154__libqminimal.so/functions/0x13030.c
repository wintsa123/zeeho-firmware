// 功能：通过过程链接表转发对 QPlatformWindow::requestActivateWindow 的调用。
// 名称：requestActivateWindow
// 地址：0x13030
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformWindow::requestActivateWindow(void)

{
  requestActivateWindow();
  return;
}
