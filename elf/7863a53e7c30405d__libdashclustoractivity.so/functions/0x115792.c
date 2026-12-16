// 功能：将调用转交给 slot_setMenu。
// 名称：slot_returnTimeOut
// 地址：0x115792
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_returnTimeOut() */

void __thiscall Menu::slot_returnTimeOut(Menu *this)

{
  slot_setMenu((uint)this);
  return;
}
