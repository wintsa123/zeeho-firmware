// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1ced0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ce7c) */
/* WARNING: Removing unreachable block (ram,0x0001ce68) */
/* WARNING: Removing unreachable block (ram,0x0001ce62) */
/* WARNING: Removing unreachable block (ram,0x0001ce72) */
/* WARNING: Removing unreachable block (ram,0x0001ce86) */
/* android::BnInterface<volume::IVolumeManager>::~BnInterface() */

BnInterface<volume::IVolumeManager> * __thiscall
android::BnInterface<volume::IVolumeManager>::~BnInterface
          (BnInterface<volume::IVolumeManager> *this)

{
  *(undefined4 *)this = 0x32838;
  *(undefined4 *)(this + 0x10) = 0x328d8;
  *(undefined4 *)(this + 4) = 0x32878;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  volume::IVolumeManager::~IVolumeManager((IVolumeManager *)this);
  return this;
}
