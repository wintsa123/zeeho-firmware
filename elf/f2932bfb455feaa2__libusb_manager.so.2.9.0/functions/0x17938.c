// 功能：SPUsbDeviceImpl：读取 BusNumber。
// 名称：getBusNumber
// 地址：0x17938
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getBusNumber() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getBusNumber(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x10) + 8);
}
