// 功能：析构 IDeviceManagerNotifier 对象。
// 名称：~IDeviceManagerNotifier
// 地址：0x1f53a
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManagerNotifier::~IDeviceManagerNotifier() */

IDeviceManagerNotifier * __thiscall
device::IDeviceManagerNotifier::~IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  ~IDeviceManagerNotifier(this);
  operator_delete(this,0xc);
  return this;
}
