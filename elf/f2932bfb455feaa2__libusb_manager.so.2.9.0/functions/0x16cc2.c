// 功能：将调用转交给 configMessageEvent。
// 名称：configMessageEvent
// 地址：0x16cc2
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configMessageEvent(bool) */

void __thiscall sp_usb::SPUsbManagerImpl::configMessageEvent(SPUsbManagerImpl *this,bool param_1)

{
  configMessageEvent((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x84)));
  return;
}
