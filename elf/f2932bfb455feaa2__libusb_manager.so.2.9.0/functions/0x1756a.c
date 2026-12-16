// 功能：将调用转交给 isHub。
// 名称：isHub
// 地址：0x1756a
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::isHub() */

void __thiscall sp_usb::SPUsbDeviceImpl::isHub(SPUsbDeviceImpl *this)

{
  isHub(this + *(int *)(*(int *)this + -0x3c));
  return;
}
