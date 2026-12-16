// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1daf0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001da9c) */
/* WARNING: Removing unreachable block (ram,0x0001da88) */
/* WARNING: Removing unreachable block (ram,0x0001da82) */
/* WARNING: Removing unreachable block (ram,0x0001da92) */
/* WARNING: Removing unreachable block (ram,0x0001daa6) */
/* android::BpInterface<device::IDeviceManager>::~BpInterface() */

BpInterface<device::IDeviceManager> * __thiscall
android::BpInterface<device::IDeviceManager>::~BpInterface
          (BpInterface<device::IDeviceManager> *this)

{
  *(undefined4 *)this = 0x32588;
  *(undefined4 *)(this + 0x14) = 0x325f4;
  *(undefined4 *)(this + 4) = 0x325c4;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  device::IDeviceManager::~IDeviceManager((IDeviceManager *)this);
  return this;
}
