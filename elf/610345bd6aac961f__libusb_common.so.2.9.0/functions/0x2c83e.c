// 功能：析构 BnUsbManager 对象。
// 名称：~BnUsbManager
// 地址：0x2c83e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::~BnUsbManager() */

BnUsbManager * __thiscall usb::BnUsbManager::~BnUsbManager(BnUsbManager *this)

{
  ~BnUsbManager(this);
  operator_delete(this,0x8c);
  return this;
}
