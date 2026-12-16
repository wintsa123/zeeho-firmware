// 功能：SetupItemDelegate：设置 IndexPressSlot。
// 名称：setIndexPressSlot
// 地址：0x6788c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemDelegate::setIndexPressSlot(int, bool) */

void __thiscall
SetupItemDelegate::setIndexPressSlot(SetupItemDelegate *this,int param_1,bool param_2)

{
  *(int *)(this + 8) = param_1;
  this[0xc] = (SetupItemDelegate)param_2;
  return;
}
