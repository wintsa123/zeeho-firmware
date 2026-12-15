// 功能：析构 SPChannelImpl 对象。
// 名称：~SPChannelImpl
// 地址：0x12394
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::~SPChannelImpl() */

SPChannelImpl * __thiscall spchannel::SPChannelImpl::~SPChannelImpl(SPChannelImpl *this)

{
  ~SPChannelImpl(this);
  operator_delete(this,8);
  return this;
}
