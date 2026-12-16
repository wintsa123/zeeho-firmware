// 功能：发出 SpIconButton 的 btnPressed 信号。
// 名称：btnPressed
// 地址：0x41fecb8c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::btnPressed(QString) */

void __thiscall SpIconButton::btnPressed(SpIconButton *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
