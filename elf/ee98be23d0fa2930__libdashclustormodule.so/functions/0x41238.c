// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_bt960Discover
// 地址：0x41238
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::m_signal_bt960Discover(unsigned int, unsigned int, unsigned int) */

void __thiscall
Api_BtDevice::m_signal_bt960Discover(Api_BtDevice *this,uint param_1,uint param_2,uint param_3)

{
  uint local_24;
  uint local_20;
  uint uStack_1c;
  void *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;

  local_18 = (void *)0x0;
  local_14 = &uStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_24 = param_3;
  local_20 = param_2;
  uStack_1c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_18);
  return;
}
