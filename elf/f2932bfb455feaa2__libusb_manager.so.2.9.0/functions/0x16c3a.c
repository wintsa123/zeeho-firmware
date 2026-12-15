// 功能：SPUsbManagerImpl：添加 SupportClass。
// 名称：addSupportClass
// 地址：0x16c3a
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::addSupportClass(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::addSupportClass(SPUsbManagerImpl *this,uint param_1)

{
  addSupportClass((uint)(this + *(int *)(*(int *)this + -0x98)));
  return;
}
