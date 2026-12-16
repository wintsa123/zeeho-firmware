// 功能：析构 BpVolumeManager 对象。
// 名称：~BpVolumeManager
// 地址：0x1e074
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e01e) */
/* WARNING: Removing unreachable block (ram,0x0001e018) */
/* WARNING: Removing unreachable block (ram,0x0001e028) */
/* volume::BpVolumeManager::~BpVolumeManager() */

BpVolumeManager * __thiscall volume::BpVolumeManager::~BpVolumeManager(BpVolumeManager *this)

{
  *(undefined4 *)this = 0x33034;
  *(undefined4 *)(this + 0x14) = 0x330a0;
  *(undefined4 *)(this + 4) = 0x33070;
  android::BpInterface<volume::IVolumeManager>::~BpInterface
            ((BpInterface<volume::IVolumeManager> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
