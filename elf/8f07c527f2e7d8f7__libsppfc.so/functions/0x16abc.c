// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x16abc
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spplfctrl::SPPlatformControlImpl::RegisterCallback(SPCallbackBase*) */

void __thiscall
spplfctrl::SPPlatformControlImpl::RegisterCallback
          (SPPlatformControlImpl *this,SPCallbackBase *param_1)

{
  RegisterCallback(this + -4,param_1);
  return;
}
