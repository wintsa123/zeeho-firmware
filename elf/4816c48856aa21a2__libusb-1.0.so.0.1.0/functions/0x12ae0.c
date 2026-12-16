// 功能：通过过程链接表转发对 libusb_free_device_list 的调用。
// 名称：libusb_free_device_list
// 地址：0x12ae0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_device_list(void)

{
  libusb_free_device_list();
  return;
}
