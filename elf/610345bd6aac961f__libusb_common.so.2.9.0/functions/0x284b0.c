// 功能：通过过程链接表转发对 usb::serializeUsbDevice 的调用。
// 名称：serializeUsbDevice
// 地址：0x284b0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void usb::serializeUsbDevice(Parcel *param_1,sp *param_2)

{
  serializeUsbDevice(param_1,param_2);
  return;
}
