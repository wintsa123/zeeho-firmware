// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x36f00
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spbt::SPBlueToothImpl::RegisterCallback(SPCallbackBase*) */

void __thiscall
spbt::SPBlueToothImpl::RegisterCallback(SPBlueToothImpl *this,SPCallbackBase *param_1)

{
  RegisterCallback(this + -4,param_1);
  return;
}
