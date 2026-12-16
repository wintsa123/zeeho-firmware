// 功能：析构 SPUsbManagerCallbackWapper 对象。
// 名称：~SPUsbManagerCallbackWapper
// 地址：0x17a54
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper() */

SPUsbManagerCallbackWapper * __thiscall
sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper(SPUsbManagerCallbackWapper *this)

{
  ~SPUsbManagerCallbackWapper(this);
  operator_delete(this,0x28);
  return this;
}
