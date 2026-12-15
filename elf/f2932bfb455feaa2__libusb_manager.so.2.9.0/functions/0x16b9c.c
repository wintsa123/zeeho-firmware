// 功能：将调用转交给 power。
// 名称：power
// 地址：0x16b9c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::power(unsigned int, bool) */

void __thiscall sp_usb::SPUsbManagerImpl::power(SPUsbManagerImpl *this,uint param_1,bool param_2)

{
  power((uint)(this + *(int *)(*(int *)this + -0x68)),SUB41(param_1,0));
  return;
}
