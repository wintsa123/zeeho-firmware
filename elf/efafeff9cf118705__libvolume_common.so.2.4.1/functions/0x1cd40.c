// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1cd40
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ccec) */
/* WARNING: Removing unreachable block (ram,0x0001ccd8) */
/* WARNING: Removing unreachable block (ram,0x0001ccd2) */
/* WARNING: Removing unreachable block (ram,0x0001cce2) */
/* WARNING: Removing unreachable block (ram,0x0001ccf6) */
/* android::BpInterface<volume::IVolumeManager>::~BpInterface() */

BpInterface<volume::IVolumeManager> * __thiscall
android::BpInterface<volume::IVolumeManager>::~BpInterface
          (BpInterface<volume::IVolumeManager> *this)

{
  *(undefined4 *)this = 0x325bc;
  *(undefined4 *)(this + 0x14) = 0x32628;
  *(undefined4 *)(this + 4) = 0x325f8;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  volume::IVolumeManager::~IVolumeManager((IVolumeManager *)this);
  return this;
}
