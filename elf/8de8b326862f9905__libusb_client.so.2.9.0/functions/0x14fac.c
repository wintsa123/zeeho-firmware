// 功能：析构 UsbManager 对象。
// 名称：~UsbManager
// 地址：0x14fac
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::~UsbManager() */

UsbManager * __thiscall usb::UsbManager::~UsbManager(UsbManager *this)

{
  ~UsbManager(this);
  operator_delete(this,0x14);
  return this;
}
