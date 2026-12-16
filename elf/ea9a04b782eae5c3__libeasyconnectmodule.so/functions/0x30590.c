// 功能：EasyConnectModuleImpl：发送 ECacitvestate。
// 名称：sendECacitvestate
// 地址：0x30590
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::sendECacitvestate(int) */

void __thiscall EasyConnectModuleImpl::sendECacitvestate(EasyConnectModuleImpl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
