// 功能：构造 SPUsbManagerImpl 对象。
// 名称：SPUsbManagerImpl
// 地址：0x1746c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017440) */
/* WARNING: Removing unreachable block (ram,0x000173d2) */
/* sp_usb::SPUsbManagerImpl::SPUsbManagerImpl() */

SPUsbManagerImpl * __thiscall sp_usb::SPUsbManagerImpl::SPUsbManagerImpl(SPUsbManagerImpl *this)

{
  UsbManager *this_00;

  *(undefined ***)this = &PTR_RegisterCallback_00029af8;
  *(undefined ***)this = &PTR_RegisterCallback_00029af8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this_00 = operator_new(0x14);
  usb::UsbManager::UsbManager(this_00);
  android::sp<usb::UsbManager>::operator=((sp<usb::UsbManager> *)(this + 4),this_00);
  if (*(int *)(this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mManager.get()","SPUsbManagerImpl.cpp",0x142,
                  "sp_usb::SPUsbManagerImpl::SPUsbManagerImpl()");
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
