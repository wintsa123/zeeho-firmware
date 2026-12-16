// 功能：将调用转交给 shutdown，不传入参数。
// 名称：shutdown
// 地址：0x140a8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::shutdown() */

void __thiscall usb::UsbManager::shutdown(UsbManager *this)

{
  shutdown();
  return;
}
