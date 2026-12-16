// 功能：析构 SPUsbManagerCallbackWapper 对象。
// 名称：~SPUsbManagerCallbackWapper
// 地址：0x17a42
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper() */

void __thiscall
sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper(SPUsbManagerCallbackWapper *this)

{
  ~SPUsbManagerCallbackWapper(this + *(int *)(*(int *)this + -0x14));
  return;
}
