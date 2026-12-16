// 功能：通过过程链接表转发对 QWindow::transientParent 的调用。
// 名称：transientParent
// 地址：0x418611e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::transientParent(void)

{
  transientParent();
  return;
}
