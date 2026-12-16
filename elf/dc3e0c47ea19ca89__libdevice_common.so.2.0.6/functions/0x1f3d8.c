// 功能：构造 IDeviceManagerNotifier 对象。
// 名称：IDeviceManagerNotifier
// 地址：0x1f3d8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManagerNotifier::IDeviceManagerNotifier() */

IDeviceManagerNotifier * __thiscall
device::IDeviceManagerNotifier::IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x339c8;
  *(undefined4 *)(this + 4) = 0x33a00;
  return this;
}
