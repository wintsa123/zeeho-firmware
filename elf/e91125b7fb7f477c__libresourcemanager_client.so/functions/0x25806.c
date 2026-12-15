// 功能：析构 BnTransportChannelSToC 对象。
// 名称：~BnTransportChannelSToC
// 地址：0x25806
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC() */

BnTransportChannelSToC * __thiscall
resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC(BnTransportChannelSToC *this)

{
  ~BnTransportChannelSToC(this);
  operator_delete(this,0x1c);
  return this;
}
