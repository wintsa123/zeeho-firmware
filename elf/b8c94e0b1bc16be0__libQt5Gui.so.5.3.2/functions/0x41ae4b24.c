// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：windowState
// 地址：0x41ae4b24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::windowState() const */

undefined4 __thiscall QWindow::windowState(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
