// 功能：通过过程链接表转发对 libusb_wait_for_event 的调用。
// 名称：libusb_wait_for_event
// 地址：0x12a38
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_wait_for_event(void)

{
  libusb_wait_for_event();
  return;
}
