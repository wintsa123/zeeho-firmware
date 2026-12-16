// 功能：析构 SPUsbConfigImpl 对象。
// 名称：~SPUsbConfigImpl
// 地址：0x17840
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbConfigImpl::~SPUsbConfigImpl() */

void __thiscall sp_usb::SPUsbConfigImpl::~SPUsbConfigImpl(SPUsbConfigImpl *this)

{
  *(undefined ***)this = &PTR_getMaxPower_00029d74;
  return;
}
