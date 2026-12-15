// 功能：析构 SPUsbHostCallBack 对象。
// 名称：~SPUsbHostCallBack
// 地址：0x16f06
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallBack::~SPUsbHostCallBack() */

SPUsbHostCallBack * __thiscall
sp_usb::SPUsbHostCallBack::~SPUsbHostCallBack(SPUsbHostCallBack *this)

{
  ~SPUsbHostCallBack(this);
  operator_delete(this,4);
  return this;
}
