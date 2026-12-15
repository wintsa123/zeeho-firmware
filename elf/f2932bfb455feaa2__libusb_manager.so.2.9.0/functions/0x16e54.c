// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x16e54
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbManagerCallback*) */

void __thiscall
sp_usb::SPUsbManagerImpl::UnregisterCallback(SPUsbManagerImpl *this,SPUsbManagerCallback *param_1)

{
  UnregisterCallback((SPUsbManagerCallback *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
