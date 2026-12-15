// 功能：将调用转交给 startup。
// 名称：startup
// 地址：0x16984
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::startup() */

void __thiscall sp_usb::SPUsbManagerImpl::startup(SPUsbManagerImpl *this)

{
  startup(this + *(int *)(*(int *)this + -0x1c));
  return;
}
