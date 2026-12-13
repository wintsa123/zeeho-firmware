// 功能：ActivityManagerImpl：初始化 Object。
// 名称：initObject
// 地址：0x41f9d9ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::initObject(QObject*) */

void __thiscall
spappframework::ActivityManagerImpl::initObject(ActivityManagerImpl *this,QObject *param_1)

{
  *(QObject **)(this + 0x3c) = param_1;
  return;
}
