// 功能：SPUsbHostCallbackWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x17702
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallbackWapper::onEvent(unsigned int, int) */

undefined4 __thiscall
sp_usb::SPUsbHostCallbackWapper::onEvent(SPUsbHostCallbackWapper *this,uint param_1,int param_2)

{
  Mutex *local_c;
  int iStack_8;

  local_c = (Mutex *)(this + 4);
  iStack_8 = param_2;
  android::Mutex::lock(local_c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return 0;
}
