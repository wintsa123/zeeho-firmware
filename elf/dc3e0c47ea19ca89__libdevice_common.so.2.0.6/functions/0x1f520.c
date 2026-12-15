// 功能：析构 IDeviceManagerNotifier 对象。
// 名称：~IDeviceManagerNotifier
// 地址：0x1f520
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f412) */
/* WARNING: Removing unreachable block (ram,0x0001f418) */
/* device::IDeviceManagerNotifier::~IDeviceManagerNotifier() */

IDeviceManagerNotifier * __thiscall
device::IDeviceManagerNotifier::~IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  *(undefined4 *)this = 0x339c8;
  *(undefined4 *)(this + 4) = 0x33a00;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
