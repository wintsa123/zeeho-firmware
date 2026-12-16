// 功能：QWindow：设置 MinimumHeight。
// 名称：setMinimumHeight
// 地址：0x41ae4cc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMinimumHeight(int) */

void __thiscall QWindow::setMinimumHeight(QWindow *this,int param_1)

{
  QWindow *pQStack_18;
  int local_14;

  pQStack_18 = this;
  local_14 = param_1;
  minimumSize();
  local_14 = param_1;
  setMinimumSize(this,(QSize *)&pQStack_18);
  return;
}
