// 功能：通过过程链接表转发对 usb::UsbInterface::UsbInterface 的调用。
// 名称：UsbInterface
// 地址：0x284d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
usb::UsbInterface::UsbInterface(UsbInterface *this,uint param_1,uint param_2,uint param_3)

{
  UsbInterface(this,param_1,param_2,param_3);
  return;
}
