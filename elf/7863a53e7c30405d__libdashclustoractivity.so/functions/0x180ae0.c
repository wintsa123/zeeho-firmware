// 功能：发出 Menu 的 signal_Reset 信号。
// 名称：signal_Reset
// 地址：0x180ae0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_Reset() */

void __thiscall Menu::signal_Reset(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,7,(void **)0x0);
  return;
}
