// 功能：通过 Qt 元对象分发 MCU 通信信号 FACTORY_SET_RESTORE_USER。
// 名称：MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER
// 地址：0x63bec
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER() */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x145,(void **)0x0);
  return;
}
