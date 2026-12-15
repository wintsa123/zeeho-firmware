// 功能：发出 Menu 的 signal_setSelectInfoTwo 信号。
// 名称：signal_setSelectInfoTwo
// 地址：0x180a50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_setSelectInfoTwo(SelectInfoTowEnum) */

void __thiscall Menu::signal_setSelectInfoTwo(Menu *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,3,&local_10);
  return;
}
