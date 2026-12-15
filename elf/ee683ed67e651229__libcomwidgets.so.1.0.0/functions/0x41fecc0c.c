// 功能：发出 SpIconButton 的 btnLongPress 信号。
// 名称：btnLongPress
// 地址：0x41fecc0c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::btnLongPress(QString) */

void __thiscall SpIconButton::btnLongPress(SpIconButton *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
