// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：bt960UpgradeProgress
// 地址：0x1b65c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::bt960UpgradeProgress(int) */

void __thiscall OTAModule::bt960UpgradeProgress(OTAModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,&local_10);
  return;
}
