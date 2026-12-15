// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f4d8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f484) */
/* WARNING: Removing unreachable block (ram,0x0001f470) */
/* WARNING: Removing unreachable block (ram,0x0001f46a) */
/* WARNING: Removing unreachable block (ram,0x0001f47a) */
/* WARNING: Removing unreachable block (ram,0x0001f48e) */
/* android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface() */

BpInterface<device::IDeviceManagerNotifier> * __thiscall
android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface
          (BpInterface<device::IDeviceManagerNotifier> *this)

{
  *(undefined4 *)this = 0x33218;
  *(undefined4 *)(this + 0x14) = 0x33270;
  *(undefined4 *)(this + 4) = 0x33240;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  device::IDeviceManagerNotifier::~IDeviceManagerNotifier((IDeviceManagerNotifier *)this);
  return this;
}
