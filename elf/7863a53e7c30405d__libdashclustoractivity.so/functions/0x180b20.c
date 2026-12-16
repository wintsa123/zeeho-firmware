// 功能：发出 Menu 的 signal_TCButtonLong 信号。
// 名称：signal_TCButtonLong
// 地址：0x180b20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_TCButtonLong() */

void __thiscall Menu::signal_TCButtonLong(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,9,(void **)0x0);
  return;
}
