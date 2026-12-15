// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x3801c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spbt::SPBlueToothImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spbt::SPBlueToothImpl::UnregisterCallback(SPBlueToothImpl *this,SPCallbackBase *param_1)

{
  UnregisterCallback(this + -4,param_1);
  return;
}
