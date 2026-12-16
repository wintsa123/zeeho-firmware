// 功能：析构 SPUsbManagerCallback 对象。
// 名称：~SPUsbManagerCallback
// 地址：0x16ed6
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerCallback::~SPUsbManagerCallback() */

SPUsbManagerCallback * __thiscall
sp_usb::SPUsbManagerCallback::~SPUsbManagerCallback(SPUsbManagerCallback *this)

{
  ~SPUsbManagerCallback(this);
  operator_delete(this,4);
  return this;
}
