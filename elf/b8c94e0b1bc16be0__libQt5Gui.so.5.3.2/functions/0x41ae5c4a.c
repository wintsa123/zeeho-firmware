// 功能：QWindow：显示 Maximized。
// 名称：showMaximized
// 地址：0x41ae5c4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::showMaximized() */

void __thiscall QWindow::showMaximized(QWindow *this)

{
  setWindowState(this,2);
  setVisible(this,true);
  return;
}
