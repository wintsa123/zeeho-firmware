// 功能：原样返回传入的 this。
// 名称：UnregisterCallback
// 地址：0x12106
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spchannel::SPChannelManagerImpl::UnregisterCallback(SPCallbackBase*) */

SPChannelManagerImpl * __thiscall
spchannel::SPChannelManagerImpl::UnregisterCallback
          (SPChannelManagerImpl *this,SPCallbackBase *param_1)

{
  return this;
}
