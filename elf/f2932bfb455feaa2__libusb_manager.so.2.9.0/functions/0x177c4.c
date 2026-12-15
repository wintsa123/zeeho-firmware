// 功能：SPUsbInterfaceImpl：读取 Class。
// 名称：getClass
// 地址：0x177c4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbInterfaceImpl::getClass() */

undefined4 __thiscall sp_usb::SPUsbInterfaceImpl::getClass(SPUsbInterfaceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 4);
}
