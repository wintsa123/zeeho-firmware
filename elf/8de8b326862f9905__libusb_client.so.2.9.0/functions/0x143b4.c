// 功能：将调用转交给 getUsbDevice。
// 名称：getUsbDevice
// 地址：0x143b4
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getUsbDevice(unsigned int) */

void __thiscall usb::UsbManager::getUsbDevice(UsbManager *this,uint param_1)

{
  getUsbDevice((uint)this);
  return;
}
