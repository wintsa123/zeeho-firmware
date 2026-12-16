// 功能：发出 OTAModule 的 signal_startVerifyDownloadMd5FileProgress 信号。
// 名称：signal_startVerifyDownloadMd5FileProgress
// 地址：0x1b840
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_startVerifyDownloadMd5FileProgress(int) */

void __thiscall OTAModule::signal_startVerifyDownloadMd5FileProgress(OTAModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1a,&local_10);
  return;
}
