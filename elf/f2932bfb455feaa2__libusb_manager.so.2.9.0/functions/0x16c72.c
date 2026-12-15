// 功能：SPUsbManagerImpl：设置 UsbCertification。
// 名称：setUsbCertification
// 地址：0x16c72
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::setUsbCertification(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::setUsbCertification(SPUsbManagerImpl *this,uint param_1)

{
  setUsbCertification((uint)(this + *(int *)(*(int *)this + -0xa0)));
  return;
}
