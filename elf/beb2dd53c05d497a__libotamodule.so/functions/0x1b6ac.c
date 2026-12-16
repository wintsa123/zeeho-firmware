// 功能：发出 OTAModule 的 upgradeBT960Finished 信号。
// 名称：upgradeBT960Finished
// 地址：0x1b6ac
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::upgradeBT960Finished() */

void __thiscall OTAModule::upgradeBT960Finished(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x10,(void **)0x0);
  return;
}
