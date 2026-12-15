// 功能：发出 Upgrade 的 signal_startPhoneAppOta 信号。
// 名称：signal_startPhoneAppOta
// 地址：0x185a64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_startPhoneAppOta(int) */

void __thiscall Upgrade::signal_startPhoneAppOta(Upgrade *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,2,&local_10);
  return;
}
