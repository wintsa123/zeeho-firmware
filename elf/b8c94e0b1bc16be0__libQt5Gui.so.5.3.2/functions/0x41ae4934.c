// 功能：QWindow：判断是否为 Modal。
// 名称：isModal
// 地址：0x41ae4934
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::isModal() const */

bool __thiscall QWindow::isModal(QWindow *this)

{
  return *(int *)(*(int *)(this + 4) + 0xb4) != 0;
}
