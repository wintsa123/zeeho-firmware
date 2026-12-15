// 功能：发出 Menu 的 signal_RegisteDeviceFailed 信号。
// 名称：signal_RegisteDeviceFailed
// 地址：0x180aa0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::signal_RegisteDeviceFailed() */

void __thiscall Menu::signal_RegisteDeviceFailed(Menu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,5,(void **)0x0);
  return;
}
