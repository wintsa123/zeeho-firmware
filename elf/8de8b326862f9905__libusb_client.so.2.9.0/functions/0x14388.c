// 功能：将调用转交给 getUsbDeviceCount，不传入参数。
// 名称：getUsbDeviceCount
// 地址：0x14388
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getUsbDeviceCount() */

void __thiscall usb::UsbManager::getUsbDeviceCount(UsbManager *this)

{
  getUsbDeviceCount();
  return;
}
