// 功能：通过过程链接表转发对 usb::IUsbDeviceNotifier::~IUsbDeviceNotifier 的调用。
// 名称：~IUsbDeviceNotifier
// 地址：0x28544
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::IUsbDeviceNotifier::~IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  ~IUsbDeviceNotifier(this);
  return;
}
