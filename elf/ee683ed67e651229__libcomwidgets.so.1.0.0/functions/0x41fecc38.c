// 功能：发出 SpIconButton 的 btnLongRelease 信号。
// 名称：btnLongRelease
// 地址：0x41fecc38
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::btnLongRelease(QString) */

void __thiscall SpIconButton::btnLongRelease(SpIconButton *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
