// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24b70
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface()
    */

void __thiscall
android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelSToC> *this)

{
  ~BpInterface(this + -4);
  return;
}
