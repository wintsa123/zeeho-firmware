// 功能：将调用转交给 configUsbEnumerateScheme。
// 名称：configUsbEnumerateScheme
// 地址：0x169b8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configUsbEnumerateScheme(bool) */

void __thiscall
sp_usb::SPUsbManagerImpl::configUsbEnumerateScheme(SPUsbManagerImpl *this,bool param_1)

{
  configUsbEnumerateScheme((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x24)));
  return;
}
