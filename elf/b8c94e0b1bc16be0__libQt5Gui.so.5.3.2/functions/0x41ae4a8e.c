// 功能：读取 QWindow 的不透明度。
// 名称：opacity
// 地址：0x41ae4a8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::opacity() const */

undefined4 __thiscall QWindow::opacity(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}
