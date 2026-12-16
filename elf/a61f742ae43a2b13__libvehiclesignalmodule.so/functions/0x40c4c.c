// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：uploadProgerss
// 地址：0x40c4c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::uploadProgerss(int) */

void __thiscall logctrl::uploadProgerss(logctrl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
