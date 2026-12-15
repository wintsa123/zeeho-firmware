// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x88) 的值。
// 名称：contentOrientation
// 地址：0x41ae4afa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::contentOrientation() const */

undefined4 __thiscall QWindow::contentOrientation(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x88);
}
