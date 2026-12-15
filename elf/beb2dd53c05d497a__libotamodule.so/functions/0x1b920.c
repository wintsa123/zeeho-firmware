// 功能：发出 OTAModule 的 signal_otaWifiDisconnectedState 信号。
// 名称：signal_otaWifiDisconnectedState
// 地址：0x1b920
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_otaWifiDisconnectedState() */

void __thiscall OTAModule::signal_otaWifiDisconnectedState(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1f,(void **)0x0);
  return;
}
