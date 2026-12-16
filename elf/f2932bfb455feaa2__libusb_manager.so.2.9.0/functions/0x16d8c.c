// 功能：将调用转交给 freeUsbDevice。
// 名称：freeUsbDevice
// 地址：0x16d8c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::freeUsbDevice(sp_usb::SPUsbDevice*) */

void __thiscall sp_usb::SPUsbManagerImpl::freeUsbDevice(SPUsbManagerImpl *this,SPUsbDevice *param_1)

{
  freeUsbDevice(this + *(int *)(*(int *)this + -0x78),param_1);
  return;
}
