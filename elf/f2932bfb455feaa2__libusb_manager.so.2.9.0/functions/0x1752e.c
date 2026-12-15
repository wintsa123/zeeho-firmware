// 功能：将调用转交给 getInterface。
// 名称：getInterface
// 地址：0x1752e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getInterface(unsigned int) */

void __thiscall sp_usb::SPUsbDeviceImpl::getInterface(SPUsbDeviceImpl *this,uint param_1)

{
  getInterface(this + *(int *)(*(int *)this + -0x30),param_1);
  return;
}
