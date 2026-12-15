// 功能：通过过程链接表转发对 libusb_set_debug 的调用。
// 名称：libusb_set_debug
// 地址：0x176d8
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_set_debug(void)

{
  libusb_set_debug();
  return;
}
