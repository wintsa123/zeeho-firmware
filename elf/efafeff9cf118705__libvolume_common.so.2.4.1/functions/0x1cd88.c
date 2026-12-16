// 功能：析构 IVolumeManager 对象。
// 名称：~IVolumeManager
// 地址：0x1cd88
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cc7a) */
/* WARNING: Removing unreachable block (ram,0x0001cc80) */
/* volume::IVolumeManager::~IVolumeManager() */

IVolumeManager * __thiscall volume::IVolumeManager::~IVolumeManager(IVolumeManager *this)

{
  *(undefined4 *)this = 0x32ef8;
  *(undefined4 *)(this + 4) = 0x32f44;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
