// 功能：将调用转交给 heightForWidth。
// 名称：heightForWidth
// 地址：0x418774f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QBoxLayout::heightForWidth(int) const */

void __thiscall QBoxLayout::heightForWidth(QBoxLayout *this,int param_1)

{
  heightForWidth(this + -8,param_1);
  return;
}
