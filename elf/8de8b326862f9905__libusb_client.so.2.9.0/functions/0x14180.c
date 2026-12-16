// 功能：将调用转交给 configAoaTimeoutAction。
// 名称：configAoaTimeoutAction
// 地址：0x14180
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAoaTimeoutAction(bool) */

void __thiscall usb::UsbManager::configAoaTimeoutAction(UsbManager *this,bool param_1)

{
  configAoaTimeoutAction((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x2c)));
  return;
}
