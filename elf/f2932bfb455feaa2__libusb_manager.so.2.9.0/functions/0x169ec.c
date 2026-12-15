// 功能：SPUsbManagerImpl：检查 AoaModeSupport。
// 名称：checkAoaModeSupport
// 地址：0x169ec
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::checkAoaModeSupport(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::checkAoaModeSupport(SPUsbManagerImpl *this,uint param_1)

{
  checkAoaModeSupport((uint)(this + *(int *)(*(int *)this + -0x2c)));
  return;
}
