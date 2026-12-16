// 功能：发出 OTAModule 的 signal_startVerifyPackBinFile 信号。
// 名称：signal_startVerifyPackBinFile
// 地址：0x1b8a0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_startVerifyPackBinFile() */

void __thiscall OTAModule::signal_startVerifyPackBinFile(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1c,(void **)0x0);
  return;
}
