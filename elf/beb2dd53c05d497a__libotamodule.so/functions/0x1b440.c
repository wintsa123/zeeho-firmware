// 功能：发出 OTAModule 的 shouldRegisterDevice 信号。
// 名称：shouldRegisterDevice
// 地址：0x1b440
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::shouldRegisterDevice() */

void __thiscall OTAModule::shouldRegisterDevice(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
