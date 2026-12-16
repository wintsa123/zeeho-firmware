// 功能：析构 SPUsbDeviceImpl 对象。
// 名称：~SPUsbDeviceImpl
// 地址：0x178e8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017862) */
/* WARNING: Removing unreachable block (ram,0x00017868) */
/* sp_usb::SPUsbDeviceImpl::~SPUsbDeviceImpl() */

SPUsbDeviceImpl * __thiscall sp_usb::SPUsbDeviceImpl::~SPUsbDeviceImpl(SPUsbDeviceImpl *this)

{
  SPUsbConfigImpl *this_00;
  uint uVar1;
  SPUsbInterfaceImpl *this_01;

  *(undefined ***)this = &PTR_getDeviceId_00029dbc;
  this_00 = *(SPUsbConfigImpl **)(this + 0x24);
  *(undefined ***)this = &PTR_getDeviceId_00029dbc;
  if (this_00 != (SPUsbConfigImpl *)0x0) {
    SPUsbConfigImpl::~SPUsbConfigImpl(this_00);
    operator_delete(this_00,8);
  }
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x28); uVar1 = uVar1 + 1) {
    this_01 = *(SPUsbInterfaceImpl **)(*(int *)(this + 0x30) + uVar1 * 4);
    if (this_01 != (SPUsbInterfaceImpl *)0x0) {
      SPUsbInterfaceImpl::~SPUsbInterfaceImpl(this_01);
      operator_delete(this_01,0x10);
    }
  }
  android::VectorImpl::clear();
  android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::~SortedVector
            ((SortedVector<sp_usb::SPUsbInterfaceImpl*> *)(this + 0x2c));
  return this;
}
