// 功能：析构 SPUsbManagerImpl 对象。
// 名称：~SPUsbManagerImpl
// 地址：0x173a8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::~SPUsbManagerImpl() */

SPUsbManagerImpl * __thiscall sp_usb::SPUsbManagerImpl::~SPUsbManagerImpl(SPUsbManagerImpl *this)

{
  ~SPUsbManagerImpl(this);
  operator_delete(this,0x18);
  return this;
}
