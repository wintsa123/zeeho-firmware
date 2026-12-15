// 功能：QWindow：设置 MaximumWidth。
// 名称：setMaximumWidth
// 地址：0x41ae4d48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMaximumWidth(int) */

void __thiscall QWindow::setMaximumWidth(QWindow *this,int param_1)

{
  QWindow *local_18;
  int iStack_14;

  local_18 = this;
  iStack_14 = param_1;
  maximumSize();
  local_18 = (QWindow *)param_1;
  setMaximumSize(this,(QSize *)&local_18);
  return;
}
