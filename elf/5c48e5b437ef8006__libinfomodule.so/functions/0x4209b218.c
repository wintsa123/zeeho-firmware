// 功能：发出 InfoModule 的 unsupportDevicePlugin 信号。
// 名称：unsupportDevicePlugin
// 地址：0x4209b218
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::unsupportDevicePlugin() */

void __thiscall InfoModule::unsupportDevicePlugin(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xc,(void **)0x0);
  return;
}
