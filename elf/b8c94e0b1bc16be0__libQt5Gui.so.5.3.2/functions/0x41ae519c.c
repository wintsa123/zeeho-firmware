// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：handle
// 地址：0x41ae519c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::handle() const */

undefined4 __thiscall QWindow::handle(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
