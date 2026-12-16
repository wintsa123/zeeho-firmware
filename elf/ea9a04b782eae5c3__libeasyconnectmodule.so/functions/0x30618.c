// 功能：发出 EasyConnectModuleImpl 的 sendP2pNameSigal 信号。
// 名称：sendP2pNameSigal
// 地址：0x30618
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::sendP2pNameSigal(std::__cxx11::string) */

void __thiscall
EasyConnectModuleImpl::sendP2pNameSigal(EasyConnectModuleImpl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
