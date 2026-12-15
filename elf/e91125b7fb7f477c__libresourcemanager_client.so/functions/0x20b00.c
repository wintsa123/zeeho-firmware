// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x20b00
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  ~BnInterface(this);
  return;
}
