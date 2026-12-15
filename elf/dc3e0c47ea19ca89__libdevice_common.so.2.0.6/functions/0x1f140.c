// 功能：析构 BpDeviceManager 对象。
// 名称：~BpDeviceManager
// 地址：0x1f140
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f0e4) */
/* WARNING: Removing unreachable block (ram,0x0001f0d2) */
/* WARNING: Removing unreachable block (ram,0x0001f0ca) */
/* WARNING: Removing unreachable block (ram,0x0001f0dc) */
/* WARNING: Removing unreachable block (ram,0x0001f0be) */
/* device::BpDeviceManager::~BpDeviceManager() */

BpDeviceManager * __thiscall device::BpDeviceManager::~BpDeviceManager(BpDeviceManager *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<device::IDeviceManager>::~BpInterface
            ((BpInterface<device::IDeviceManager> *)this);
  return this;
}
