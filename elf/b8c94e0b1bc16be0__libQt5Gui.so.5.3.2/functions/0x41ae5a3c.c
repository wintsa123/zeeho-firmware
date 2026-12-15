// 功能：将调用转交给 setVisible。
// 名称：hide
// 地址：0x41ae5a3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::hide() */

void __thiscall QWindow::hide(QWindow *this)

{
  setVisible(this,false);
  return;
}
