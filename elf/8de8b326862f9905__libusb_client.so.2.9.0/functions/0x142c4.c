// 功能：将调用转交给 isAppleCarplaySupport。
// 名称：isAppleCarplaySupport
// 地址：0x142c4
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::isAppleCarplaySupport(unsigned int) */

void __thiscall usb::UsbManager::isAppleCarplaySupport(UsbManager *this,uint param_1)

{
  isAppleCarplaySupport((uint)(this + *(int *)(*(int *)this + -0x54)));
  return;
}
