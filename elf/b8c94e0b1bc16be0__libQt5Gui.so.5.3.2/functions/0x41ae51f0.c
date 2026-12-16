// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xc4) 的值。
// 名称：screen
// 地址：0x41ae51f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::screen() const */

undefined4 __thiscall QWindow::screen(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xc4);
}
