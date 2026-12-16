// 功能：将调用转交给 getUsbBcMode。
// 名称：getUsbBcMode
// 地址：0x144a8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getUsbBcMode(unsigned int) */

void __thiscall usb::UsbManager::getUsbBcMode(UsbManager *this,uint param_1)

{
  getUsbBcMode((uint)(this + *(int *)(*(int *)this + -0x88)));
  return;
}
