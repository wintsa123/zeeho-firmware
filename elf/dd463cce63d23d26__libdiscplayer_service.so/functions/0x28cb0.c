// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x28cb0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  ~BpInterface(this);
  return;
}
