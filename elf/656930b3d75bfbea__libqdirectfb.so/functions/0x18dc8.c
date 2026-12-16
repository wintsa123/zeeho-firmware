// 功能：通过过程链接表转发对 QWindow::isVisible 的调用。
// 名称：isVisible
// 地址：0x18dc8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::isVisible(void)

{
  isVisible();
  return;
}
