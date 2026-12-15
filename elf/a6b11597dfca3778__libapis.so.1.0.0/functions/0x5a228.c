// 功能：发出 DisplayControl 的 secondDispModeChanged 信号。
// 名称：secondDispModeChanged
// 地址：0x5a228
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::secondDispModeChanged(DisplayControl::DisplayMode) */

void __thiscall DisplayControl::secondDispModeChanged(DisplayControl *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,&local_10);
  return;
}
