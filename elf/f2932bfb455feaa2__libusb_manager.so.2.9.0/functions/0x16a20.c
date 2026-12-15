// 功能：将调用转交给 configAoaTimeoutAction。
// 名称：configAoaTimeoutAction
// 地址：0x16a20
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAoaTimeoutAction(bool) */

void __thiscall
sp_usb::SPUsbManagerImpl::configAoaTimeoutAction(SPUsbManagerImpl *this,bool param_1)

{
  configAoaTimeoutAction((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x38)));
  return;
}
