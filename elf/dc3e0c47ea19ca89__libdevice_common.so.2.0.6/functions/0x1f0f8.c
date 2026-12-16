// 功能：析构 BpDeviceManager 对象。
// 名称：~BpDeviceManager
// 地址：0x1f0f8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f0a2) */
/* WARNING: Removing unreachable block (ram,0x0001f09c) */
/* WARNING: Removing unreachable block (ram,0x0001f0ac) */
/* device::BpDeviceManager::~BpDeviceManager() */

BpDeviceManager * __thiscall device::BpDeviceManager::~BpDeviceManager(BpDeviceManager *this)

{
  *(undefined4 *)this = 0x33028;
  *(undefined4 *)(this + 0x14) = 0x33094;
  *(undefined4 *)(this + 4) = 0x33064;
  android::BpInterface<device::IDeviceManager>::~BpInterface
            ((BpInterface<device::IDeviceManager> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
