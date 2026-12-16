// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x104) 的值。
// 名称：lineEdit
// 地址：0x418c9fd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::lineEdit() const */

undefined4 __thiscall QComboBox::lineEdit(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x104);
}
