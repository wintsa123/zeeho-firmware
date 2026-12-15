// 功能：通过过程链接表转发对 QPlatformWindow::setGeometry 的调用。
// 名称：setGeometry
// 地址：0x1810c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformWindow::setGeometry(QRect *param_1)

{
  setGeometry(param_1);
  return;
}
