// 功能：通过过程链接表转发对 usb::UsbConfig::~UsbConfig 的调用。
// 名称：~UsbConfig
// 地址：0x285f0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::UsbConfig::~UsbConfig(UsbConfig *this)

{
  ~UsbConfig(this);
  return;
}
