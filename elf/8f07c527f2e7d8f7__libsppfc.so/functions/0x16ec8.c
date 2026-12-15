// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x16ec8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spplfctrl::SPPlatformControlImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spplfctrl::SPPlatformControlImpl::UnregisterCallback
          (SPPlatformControlImpl *this,SPCallbackBase *param_1)

{
  UnregisterCallback(this + -4,param_1);
  return;
}
