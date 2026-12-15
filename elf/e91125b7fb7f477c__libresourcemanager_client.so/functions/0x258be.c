// 功能：析构 BpTransportChannelSToC 对象。
// 名称：~BpTransportChannelSToC
// 地址：0x258be
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC() */

BpTransportChannelSToC * __thiscall
resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC(BpTransportChannelSToC *this)

{
  ~BpTransportChannelSToC(this);
  operator_delete(this,0x1c);
  return this;
}
