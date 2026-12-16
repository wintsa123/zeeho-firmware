// 功能：UsbManager：设置 AutoAppleRoleSwitch。
// 名称：setAutoAppleRoleSwitch
// 地址：0x1427c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setAutoAppleRoleSwitch(bool) */

void __thiscall usb::UsbManager::setAutoAppleRoleSwitch(UsbManager *this,bool param_1)

{
  setAutoAppleRoleSwitch((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x4c)));
  return;
}
