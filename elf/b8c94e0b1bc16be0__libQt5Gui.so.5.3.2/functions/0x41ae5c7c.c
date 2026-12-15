// 功能：QWindow：显示 Normal。
// 名称：showNormal
// 地址：0x41ae5c7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::showNormal() */

void __thiscall QWindow::showNormal(QWindow *this)

{
  setWindowState(this,0);
  setVisible(this,true);
  return;
}
