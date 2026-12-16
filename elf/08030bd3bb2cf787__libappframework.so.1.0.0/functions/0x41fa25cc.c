// 功能：将调用转交给 runActivity。
// 名称：runActivity
// 地址：0x41fa25cc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::runActivity(bool) */

void __thiscall
spappframework::ActivityManagerImpl::runActivity(ActivityManagerImpl *this,bool param_1)

{
  runActivity(this + -8,param_1);
  return;
}
