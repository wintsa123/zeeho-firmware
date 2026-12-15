// 功能：SPUsbManagerImpl：设置 MaxHubTier。
// 名称：setMaxHubTier
// 地址：0x16c1e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::setMaxHubTier(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::setMaxHubTier(SPUsbManagerImpl *this,uint param_1)

{
  setMaxHubTier((uint)(this + *(int *)(*(int *)this + -0x94)));
  return;
}
