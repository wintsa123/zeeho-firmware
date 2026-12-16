// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1e40c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e3b8) */
/* WARNING: Removing unreachable block (ram,0x0001e3a4) */
/* WARNING: Removing unreachable block (ram,0x0001e39e) */
/* WARNING: Removing unreachable block (ram,0x0001e3ae) */
/* WARNING: Removing unreachable block (ram,0x0001e3c2) */
/* android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface() */

BpInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  *(undefined4 *)this = 0x33224;
  *(undefined4 *)(this + 0x14) = 0x3327c;
  *(undefined4 *)(this + 4) = 0x3324c;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  volume::IVolumeManagerNotifier::~IVolumeManagerNotifier((IVolumeManagerNotifier *)this);
  return this;
}
