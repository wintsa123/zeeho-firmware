// 功能：析构 UsbManager 对象。
// 名称：~UsbManager
// 地址：0x14f9a
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::~UsbManager() */

void __thiscall usb::UsbManager::~UsbManager(UsbManager *this)

{
  ~UsbManager(this + *(int *)(*(int *)this + -0xa0));
  return;
}
