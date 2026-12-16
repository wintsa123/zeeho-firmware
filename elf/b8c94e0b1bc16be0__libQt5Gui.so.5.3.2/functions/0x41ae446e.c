// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：surfaceHandle
// 地址：0x41ae446e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::surfaceHandle() const */

undefined4 __thiscall QWindow::surfaceHandle(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
