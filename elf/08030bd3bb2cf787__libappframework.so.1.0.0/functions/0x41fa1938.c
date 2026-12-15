// 功能：ActivityManagerImpl：启用 DelayDestroy。
// 名称：enableDelayDestroy
// 地址：0x41fa1938
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::enableDelayDestroy(bool) */

void __thiscall
spappframework::ActivityManagerImpl::enableDelayDestroy(ActivityManagerImpl *this,bool param_1)

{
  enableDelayDestroy(this + -8,param_1);
  return;
}
