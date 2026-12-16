// 功能：UsbManager：添加 SupportClass。
// 名称：addSupportClass
// 地址：0x144f8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::addSupportClass(unsigned int) */

void __thiscall usb::UsbManager::addSupportClass(UsbManager *this,uint param_1)

{
  addSupportClass((uint)(this + *(int *)(*(int *)this + -0x90)));
  return;
}
