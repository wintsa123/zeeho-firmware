// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x1a040
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spfileplayer::SPFilePlayerImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spfileplayer::SPFilePlayerImpl::UnregisterCallback(SPFilePlayerImpl *this,SPCallbackBase *param_1)

{
  UnregisterCallback(this + -4,param_1);
  return;
}
