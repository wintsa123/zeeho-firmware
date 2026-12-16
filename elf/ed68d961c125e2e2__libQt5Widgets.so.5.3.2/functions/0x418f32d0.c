// 功能：将调用转交给 ::QVariant::toDouble。
// 名称：minimum
// 地址：0x418f32d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::minimum() const */

void __thiscall QDoubleSpinBox::minimum(QDoubleSpinBox *this)

{
  ::QVariant::toDouble((bool *)(*(int *)(this + 4) + 0x120));
  return;
}
