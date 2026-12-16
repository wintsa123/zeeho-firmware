// 功能：发出 DisplayControl 的 mainDispModeChanged 信号。
// 名称：mainDispModeChanged
// 地址：0x5a1f8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::mainDispModeChanged(DisplayControl::DisplayMode) */

void __thiscall DisplayControl::mainDispModeChanged(DisplayControl *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
