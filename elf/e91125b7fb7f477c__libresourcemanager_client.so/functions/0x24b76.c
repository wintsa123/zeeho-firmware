// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24b76
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelSToC> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
