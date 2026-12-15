// 功能：将调用转交给 getServerVersion。
// 名称：getServerVersion
// 地址：0x14408
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getServerVersion() */

void __thiscall usb::UsbManager::getServerVersion(UsbManager *this)

{
  getServerVersion(this);
  return;
}
