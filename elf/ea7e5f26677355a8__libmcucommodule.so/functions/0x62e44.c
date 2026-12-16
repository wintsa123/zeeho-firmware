// 功能：通过 Qt 元对象分发 MCU 通信信号 PLAY_FESTIVALEGG_FILE_FINISH。
// 名称：MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH
// 地址：0x62e44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH() */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xfa,(void **)0x0);
  return;
}
