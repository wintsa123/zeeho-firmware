// 功能：将调用转交给 ::QVariant::toDouble。
// 名称：maximum
// 地址：0x418f32dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::maximum() const */

void __thiscall QDoubleSpinBox::maximum(QDoubleSpinBox *this)

{
  ::QVariant::toDouble((bool *)(*(int *)(this + 4) + 0x130));
  return;
}
