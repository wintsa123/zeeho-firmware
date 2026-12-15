// 功能：发出 SpIconButton 的 btnClicked 信号。
// 名称：btnClicked
// 地址：0x41fecbe0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::btnClicked(QString) */

void __thiscall SpIconButton::btnClicked(SpIconButton *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
