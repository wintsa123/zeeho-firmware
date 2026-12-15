// 功能：发出 MCUCOMModule 的 mcucom_signal_CFRide 信号。
// 名称：mcucom_signal_CFRide
// 地址：0x63728
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_CFRide() */

void __thiscall MCUCOMModule::mcucom_signal_CFRide(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x12a,(void **)0x0);
  return;
}
