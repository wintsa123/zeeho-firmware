// 功能：通过 Qt 元对象分发 MCU 通信信号 MAINTANCE_EXPIRE。
// 名称：MCUCOM_SIGNAL_MAINTANCE_EXPIRE
// 地址：0x6033c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE() */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_MAINTANCE_EXPIRE(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x14,(void **)0x0);
  return;
}
