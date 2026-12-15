// 功能：UsbHostNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x2f0fc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbHostNotifierWapper::onEvent(unsigned int, int) */

void __thiscall
usb::UsbHostNotifierWapper::onEvent(UsbHostNotifierWapper *this,uint param_1,int param_2)

{
  onEvent((uint)(this + *(int *)(*(int *)this + -0x18)),param_1);
  return;
}
