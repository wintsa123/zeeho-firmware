// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x142960
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::slot_ClearSelect() */

void __thiscall TimeSet::slot_ClearSelect(TimeSet *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
