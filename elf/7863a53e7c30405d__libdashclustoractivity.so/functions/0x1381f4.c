// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x1381f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::slot_ClearSelect() */

void __thiscall MotoSet::slot_ClearSelect(MotoSet *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
