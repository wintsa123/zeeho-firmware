// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xb4) 的值。
// 名称：modality
// 地址：0x41ae4942
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::modality() const */

undefined4 __thiscall QWindow::modality(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb4);
}
