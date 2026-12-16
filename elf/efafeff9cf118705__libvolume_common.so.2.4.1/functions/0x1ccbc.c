// 功能：析构 IVolumeManager 对象。
// 名称：~IVolumeManager
// 地址：0x1ccbc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cc9e) */
/* WARNING: Removing unreachable block (ram,0x0001cc96) */
/* WARNING: Removing unreachable block (ram,0x0001cca8) */
/* volume::IVolumeManager::~IVolumeManager() */

IVolumeManager * __thiscall volume::IVolumeManager::~IVolumeManager(IVolumeManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
