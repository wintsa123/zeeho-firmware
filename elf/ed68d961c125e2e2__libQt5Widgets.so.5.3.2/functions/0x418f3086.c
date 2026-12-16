// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1c0) 的值。
// 名称：displayIntegerBase
// 地址：0x418f3086
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::displayIntegerBase() const */

undefined4 __thiscall QSpinBox::displayIntegerBase(QSpinBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1c0);
}
