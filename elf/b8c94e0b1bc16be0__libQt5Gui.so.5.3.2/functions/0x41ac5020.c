// 功能：通过过程链接表转发对 QWindow::setTitle 的调用。
// 名称：setTitle
// 地址：0x41ac5020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWindow::setTitle(QWindow *this,QString *param_1)

{
  setTitle(this,param_1);
  return;
}
