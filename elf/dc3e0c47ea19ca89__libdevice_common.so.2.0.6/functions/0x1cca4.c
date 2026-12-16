// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x1cca4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  ~BnInterface(this);
  return;
}
