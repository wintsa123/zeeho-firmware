// 功能：SPUsbDeviceImpl：读取 VendorId。
// 名称：getVendorId
// 地址：0x174e4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::getVendorId() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getVendorId(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + 0x14);
}
