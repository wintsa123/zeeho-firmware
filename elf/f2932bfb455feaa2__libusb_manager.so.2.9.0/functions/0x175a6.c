// 功能：将调用转交给 hasInterface。
// 名称：hasInterface
// 地址：0x175a6
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::hasInterface(unsigned int) */

void __thiscall sp_usb::SPUsbDeviceImpl::hasInterface(SPUsbDeviceImpl *this,uint param_1)

{
  hasInterface(this + *(int *)(*(int *)this + -0x40),param_1);
  return;
}
