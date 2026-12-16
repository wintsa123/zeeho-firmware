// 功能：构造 QStyleHintReturn 对象。
// 名称：QStyleHintReturn
// 地址：0x41899a6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHintReturn::QStyleHintReturn(int, int) */

void __thiscall QStyleHintReturn::QStyleHintReturn(QStyleHintReturn *this,int param_1,int param_2)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  return;
}
