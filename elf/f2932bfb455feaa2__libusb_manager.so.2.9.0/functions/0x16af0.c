// 功能：SPUsbManagerImpl：设置 AutoAppleRoleSwitch。
// 名称：setAutoAppleRoleSwitch
// 地址：0x16af0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::setAutoAppleRoleSwitch(bool) */

void __thiscall
sp_usb::SPUsbManagerImpl::setAutoAppleRoleSwitch(SPUsbManagerImpl *this,bool param_1)

{
  setAutoAppleRoleSwitch((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x54)));
  return;
}
