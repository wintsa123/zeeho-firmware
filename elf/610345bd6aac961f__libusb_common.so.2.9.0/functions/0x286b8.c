// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x286b8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<usb::IUsbManager>::~BnInterface(BnInterface<usb::IUsbManager> *this)

{
  ~BnInterface(this);
  return;
}
