// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 300) 的值。
// 名称：modelColumn
// 地址：0x418ca39c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::modelColumn() const */

undefined4 __thiscall QComboBox::modelColumn(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 300);
}
