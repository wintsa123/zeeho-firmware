// 功能：析构 ITransportChannelSToC 对象。
// 名称：~ITransportChannelSToC
// 地址：0x24bba
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelSToC::~ITransportChannelSToC() */

ITransportChannelSToC * __thiscall
resourcemanager::ITransportChannelSToC::~ITransportChannelSToC(ITransportChannelSToC *this)

{
  ~ITransportChannelSToC(this);
  operator_delete(this,0xc);
  return this;
}
