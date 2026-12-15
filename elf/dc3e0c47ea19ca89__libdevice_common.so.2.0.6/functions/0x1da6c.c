// 功能：析构 IDeviceManager 对象。
// 名称：~IDeviceManager
// 地址：0x1da6c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001da4e) */
/* WARNING: Removing unreachable block (ram,0x0001da46) */
/* WARNING: Removing unreachable block (ram,0x0001da58) */
/* device::IDeviceManager::~IDeviceManager() */

IDeviceManager * __thiscall device::IDeviceManager::~IDeviceManager(IDeviceManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
