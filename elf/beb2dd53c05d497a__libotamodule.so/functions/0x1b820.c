// 功能：发出 OTAModule 的 signal_startVerifyDownloadMd5File 信号。
// 名称：signal_startVerifyDownloadMd5File
// 地址：0x1b820
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_startVerifyDownloadMd5File() */

void __thiscall OTAModule::signal_startVerifyDownloadMd5File(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x19,(void **)0x0);
  return;
}
