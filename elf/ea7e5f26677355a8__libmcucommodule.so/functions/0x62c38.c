// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：MCU_SIGNAL_VEHICLE_SELECTION
// 地址：0x62c38
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCU_SIGNAL_VEHICLE_SELECTION(int) */

void __thiscall MCUCOMModule::MCU_SIGNAL_VEHICLE_SELECTION(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xef,&local_10);
  return;
}
