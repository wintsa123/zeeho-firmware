// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x78) 的值。
// 名称：visibility
// 地址：0x41ae489e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::visibility() const */

undefined4 __thiscall QWindow::visibility(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x78);
}
