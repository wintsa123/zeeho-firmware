// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x13db0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::slot_ClearSelect() */

void __thiscall LockSet::slot_ClearSelect(LockSet *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
