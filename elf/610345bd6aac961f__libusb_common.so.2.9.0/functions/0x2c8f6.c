// 功能：析构 BpUsbManager 对象。
// 名称：~BpUsbManager
// 地址：0x2c8f6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::~BpUsbManager() */

BpUsbManager * __thiscall usb::BpUsbManager::~BpUsbManager(BpUsbManager *this)

{
  ~BpUsbManager(this);
  operator_delete(this,0x1c);
  return this;
}
