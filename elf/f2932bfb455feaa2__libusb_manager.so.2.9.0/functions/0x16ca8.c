// 功能：将调用转交给 usbDeviceIsActived。
// 名称：usbDeviceIsActived
// 地址：0x16ca8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::usbDeviceIsActived(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::usbDeviceIsActived(SPUsbManagerImpl *this,uint param_1)

{
  usbDeviceIsActived((uint)(this + *(int *)(*(int *)this + -0x7c)));
  return;
}
