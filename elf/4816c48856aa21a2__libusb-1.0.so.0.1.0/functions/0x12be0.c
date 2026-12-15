// 功能：通过过程链接表转发对 libusb_cancel_transfer 的调用。
// 名称：libusb_cancel_transfer
// 地址：0x12be0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_cancel_transfer(void)

{
  libusb_cancel_transfer();
  return;
}
