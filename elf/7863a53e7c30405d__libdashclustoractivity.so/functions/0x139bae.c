// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：slot_ClearSelect
// 地址：0x139bae
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::slot_ClearSelect() */

void __thiscall AmbientLight::slot_ClearSelect(AmbientLight *this)

{
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
  return;
}
