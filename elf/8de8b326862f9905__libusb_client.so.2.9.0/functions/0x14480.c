// 功能：UsbManager：设置 UsbBcMode。
// 名称：setUsbBcMode
// 地址：0x14480
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setUsbBcMode(unsigned int, unsigned int) */

void __thiscall usb::UsbManager::setUsbBcMode(UsbManager *this,uint param_1,uint param_2)

{
  setUsbBcMode((uint)(this + *(int *)(*(int *)this + -0x84)),param_1);
  return;
}
