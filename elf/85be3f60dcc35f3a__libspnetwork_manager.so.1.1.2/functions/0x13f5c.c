// 功能：析构 SPNetworkManagerImpl 对象。
// 名称：~SPNetworkManagerImpl
// 地址：0x13f5c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::~SPNetworkManagerImpl() */

SPNetworkManagerImpl * __thiscall
spnetwork::SPNetworkManagerImpl::~SPNetworkManagerImpl(SPNetworkManagerImpl *this)

{
  ~SPNetworkManagerImpl(this);
  operator_delete(this,0xc);
  return this;
}
