// 功能：通过过程链接表转发对 usb::UsbManager::~UsbManager 的调用。
// 名称：~UsbManager
// 地址：0x13dfc
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::UsbManager::~UsbManager(UsbManager *this)

{
  ~UsbManager(this);
  return;
}
