// 功能：IUsbDeviceNotifier：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x2f374
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbDeviceNotifier::getInterfaceDescriptor() const */

undefined4 * usb::IUsbDeviceNotifier::getInterfaceDescriptor(void)

{
  return &descriptor;
}
