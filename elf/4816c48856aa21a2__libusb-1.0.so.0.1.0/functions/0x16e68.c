// 功能：将调用转交给 libusb_handle_events_timeout_completed。
// 名称：libusb_handle_events_timeout
// 地址：0x16e68
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_handle_events_timeout(undefined4 param_1,undefined4 param_2)

{
  libusb_handle_events_timeout_completed(param_1,param_2,0);
  return;
}
