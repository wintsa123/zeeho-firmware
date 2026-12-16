// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1c0) 的值。
// 名称：decimals
// 地址：0x418f32e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::decimals() const */

undefined4 __thiscall QDoubleSpinBox::decimals(QDoubleSpinBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1c0);
}
