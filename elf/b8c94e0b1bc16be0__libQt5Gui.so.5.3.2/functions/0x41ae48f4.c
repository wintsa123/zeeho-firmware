// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：parent
// 地址：0x41ae48f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::parent() const */

undefined4 __thiscall QWindow::parent(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
