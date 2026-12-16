// 功能：SPUsbDeviceImpl：读取 VendorId。
// 名称：getVendorId
// 地址：0x17908
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getVendorId() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getVendorId(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x1c) + 0x14);
}
