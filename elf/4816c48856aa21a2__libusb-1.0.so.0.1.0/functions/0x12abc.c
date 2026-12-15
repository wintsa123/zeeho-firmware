// 功能：通过过程链接表转发对 libusb_get_device_descriptor 的调用。
// 名称：libusb_get_device_descriptor
// 地址：0x12abc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_get_device_descriptor(void)

{
  libusb_get_device_descriptor();
  return;
}
