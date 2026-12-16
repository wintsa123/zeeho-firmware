// 功能：发出 DialogConnect 的 signal_setMenu 信号。
// 名称：signal_setMenu
// 地址：0x183100
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::signal_setMenu(unsigned int) */

void __thiscall DialogConnect::signal_setMenu(DialogConnect *this,uint param_1)

{
  uint local_14;
  void *local_10;
  uint *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}
