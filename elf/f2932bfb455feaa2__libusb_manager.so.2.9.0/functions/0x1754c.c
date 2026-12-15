// 功能：将调用转交给 isInvalidate。
// 名称：isInvalidate
// 地址：0x1754c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::isInvalidate() */

void __thiscall sp_usb::SPUsbDeviceImpl::isInvalidate(SPUsbDeviceImpl *this)

{
  isInvalidate(this + *(int *)(*(int *)this + -0x38));
  return;
}
