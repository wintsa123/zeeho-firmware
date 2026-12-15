// 功能：将调用转交给 invalidate。
// 名称：invalidate
// 地址：0x4187a57e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QFormLayout::invalidate() */

void __thiscall QFormLayout::invalidate(QFormLayout *this)

{
  invalidate(this + -8);
  return;
}
