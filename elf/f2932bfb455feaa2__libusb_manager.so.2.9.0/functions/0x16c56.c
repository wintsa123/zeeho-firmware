// 功能：SPUsbManagerImpl：移除 SupportClass。
// 名称：removeSupportClass
// 地址：0x16c56
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::removeSupportClass(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::removeSupportClass(SPUsbManagerImpl *this,uint param_1)

{
  removeSupportClass((uint)(this + *(int *)(*(int *)this + -0x9c)));
  return;
}
