// 功能：发出 ComDeviceSelect 的 selectDeviceSig 信号。
// 名称：selectDeviceSig
// 地址：0x41eacc30
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::selectDeviceSig(QString) */

void __thiscall ComDeviceSelect::selectDeviceSig(ComDeviceSelect *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
