// 功能：UsbDevice：读取 Protocol。
// 名称：getProtocol
// 地址：0x2c954
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getProtocol() */

undefined4 __thiscall usb::UsbDevice::getProtocol(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x20);
}
