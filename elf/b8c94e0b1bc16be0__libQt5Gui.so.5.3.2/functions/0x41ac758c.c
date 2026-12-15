// 功能：通过过程链接表转发对 QWindow::resize 的调用。
// 名称：resize
// 地址：0x41ac758c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWindow::resize(QWindow *this,QSize *param_1)

{
  resize(this,param_1);
  return;
}
