// 功能：析构 SPUsbInterfaceImpl 对象。
// 名称：~SPUsbInterfaceImpl
// 地址：0x1779c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbInterfaceImpl::~SPUsbInterfaceImpl() */

void __thiscall sp_usb::SPUsbInterfaceImpl::~SPUsbInterfaceImpl(SPUsbInterfaceImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  return;
}
