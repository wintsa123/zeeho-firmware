// 功能：SPUsbDeviceImpl：读取 Protocol。
// 名称：getProtocol
// 地址：0x17920
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getProtocol() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getProtocol(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x24) + 0x20);
}
