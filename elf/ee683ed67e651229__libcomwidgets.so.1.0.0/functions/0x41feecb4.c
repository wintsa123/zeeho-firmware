// 功能：发出 SpLockButton 的 btnReleased 信号。
// 名称：btnReleased
// 地址：0x41feecb4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::btnReleased(QString) */

void __thiscall SpLockButton::btnReleased(SpLockButton *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
