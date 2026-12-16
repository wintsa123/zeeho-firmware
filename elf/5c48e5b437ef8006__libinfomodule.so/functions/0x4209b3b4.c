// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btSendPairInfo
// 地址：0x4209b3b4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::btSendPairInfo(unsigned int) */

void __thiscall InfoModule::btSendPairInfo(InfoModule *this,uint param_1)

{
  uint local_14;
  void *local_10;
  uint *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x15,&local_10);
  return;
}
