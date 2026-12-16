// 功能：将调用转交给 appleRoleSwitch。
// 名称：appleRoleSwitch
// 地址：0x142a0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::appleRoleSwitch(unsigned int) */

void __thiscall usb::UsbManager::appleRoleSwitch(UsbManager *this,uint param_1)

{
  appleRoleSwitch((uint)(this + *(int *)(*(int *)this + -0x50)));
  return;
}
