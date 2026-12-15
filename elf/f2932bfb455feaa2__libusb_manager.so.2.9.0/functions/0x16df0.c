// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x16df0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbHostCallBack*) */

void __thiscall
sp_usb::SPUsbManagerImpl::UnregisterCallback(SPUsbManagerImpl *this,SPUsbHostCallBack *param_1)

{
  UnregisterCallback((SPUsbHostCallBack *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
