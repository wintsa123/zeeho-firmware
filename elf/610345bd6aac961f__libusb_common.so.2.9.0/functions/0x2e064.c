// 功能：析构 UsbManagerNotifierWapper 对象。
// 名称：~UsbManagerNotifierWapper
// 地址：0x2e064
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper() */

UsbManagerNotifierWapper * __thiscall
usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper(UsbManagerNotifierWapper *this)

{
  ~UsbManagerNotifierWapper(this);
  operator_delete(this,0x28);
  return this;
}
