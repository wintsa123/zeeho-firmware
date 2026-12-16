// 功能：将调用转交给 getConfig。
// 名称：getConfig
// 地址：0x17506
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getConfig() */

void __thiscall sp_usb::SPUsbDeviceImpl::getConfig(SPUsbDeviceImpl *this)

{
  getConfig(this + *(int *)(*(int *)this + -0x28));
  return;
}
