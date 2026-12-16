// 功能：SPUsbInterfaceImpl：读取 Protocol。
// 名称：getProtocol
// 地址：0x174d4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbInterfaceImpl::getProtocol() */

undefined4 __thiscall sp_usb::SPUsbInterfaceImpl::getProtocol(SPUsbInterfaceImpl *this)

{
  return *(undefined4 *)(this + 0xc);
}
