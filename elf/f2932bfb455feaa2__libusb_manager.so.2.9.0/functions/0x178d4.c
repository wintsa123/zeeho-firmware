// 功能：SPUsbConfigImpl：读取 MaxPower。
// 名称：getMaxPower
// 地址：0x178d4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbConfigImpl::getMaxPower() */

undefined4 __thiscall sp_usb::SPUsbConfigImpl::getMaxPower(SPUsbConfigImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 4);
}
