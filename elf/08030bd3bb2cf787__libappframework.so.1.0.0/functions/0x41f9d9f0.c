// 功能：ActivityManagerImpl：初始化 Object。
// 名称：initObject
// 地址：0x41f9d9f0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::initObject(QObject*) */

void __thiscall
spappframework::ActivityManagerImpl::initObject(ActivityManagerImpl *this,QObject *param_1)

{
  *(QObject **)(this + 0x34) = param_1;
  return;
}
