// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x168) 的值。
// 名称：escapeButton
// 地址：0x41918d42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::escapeButton() const */

undefined4 __thiscall QMessageBox::escapeButton(QMessageBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x168);
}
