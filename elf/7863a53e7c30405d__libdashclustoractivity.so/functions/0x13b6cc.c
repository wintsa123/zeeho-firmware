// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x13b6cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::slot_ClearSelect() */

void __thiscall RideSet::slot_ClearSelect(RideSet *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
