// 功能：析构 SPNetworkMsgListenerImpl 对象。
// 名称：~SPNetworkMsgListenerImpl
// 地址：0x13cf2
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  ~SPNetworkMsgListenerImpl(this);
  operator_delete(this,0x38);
  return this;
}
