// 功能：UsbDevice：读取 BusNumber。
// 名称：getBusNumber
// 地址：0x2c93c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getBusNumber() */

undefined4 __thiscall usb::UsbDevice::getBusNumber(UsbDevice *this)

{
  return *(undefined4 *)(this + 8);
}
