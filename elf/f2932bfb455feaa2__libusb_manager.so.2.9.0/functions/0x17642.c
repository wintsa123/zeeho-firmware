// 功能：将调用转交给 isAOA。
// 名称：isAOA
// 地址：0x17642
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::isAOA() */

void __thiscall sp_usb::SPUsbDeviceImpl::isAOA(SPUsbDeviceImpl *this)

{
  isAOA(this + *(int *)(*(int *)this + -0x34));
  return;
}
