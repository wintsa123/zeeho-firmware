// 功能：SPUsbHostCallbackWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x1771a
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbHostCallbackWapper::onEvent(unsigned int, int) */

void __thiscall
sp_usb::SPUsbHostCallbackWapper::onEvent(SPUsbHostCallbackWapper *this,uint param_1,int param_2)

{
  onEvent(this + *(int *)(*(int *)this + -0x18),param_1,param_2);
  return;
}
