// 功能：将调用转交给 aoaModeSwitchFilter。
// 名称：aoaModeSwitchFilter
// 地址：0x16a54
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::aoaModeSwitchFilter(char const*) */

void __thiscall sp_usb::SPUsbManagerImpl::aoaModeSwitchFilter(SPUsbManagerImpl *this,char *param_1)

{
  aoaModeSwitchFilter((char *)(this + *(int *)(*(int *)this + -0x34)));
  return;
}
