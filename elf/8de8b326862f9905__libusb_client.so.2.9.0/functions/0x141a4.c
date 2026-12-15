// 功能：将调用转交给 configAoaEnable。
// 名称：configAoaEnable
// 地址：0x141a4
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAoaEnable(bool) */

void __thiscall usb::UsbManager::configAoaEnable(UsbManager *this,bool param_1)

{
  configAoaEnable((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x30)));
  return;
}
