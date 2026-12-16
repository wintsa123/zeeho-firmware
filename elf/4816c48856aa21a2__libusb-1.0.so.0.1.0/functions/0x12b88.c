// 功能：通过过程链接表转发对 libusb_unref_device 的调用。
// 名称：libusb_unref_device
// 地址：0x12b88
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unref_device(void)

{
  libusb_unref_device();
  return;
}
