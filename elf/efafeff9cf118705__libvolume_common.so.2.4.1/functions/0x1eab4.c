// 功能：析构 BpVolumeManagerNotifier 对象。
// 名称：~BpVolumeManagerNotifier
// 地址：0x1eab4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ea5e) */
/* WARNING: Removing unreachable block (ram,0x0001ea58) */
/* WARNING: Removing unreachable block (ram,0x0001ea68) */
/* volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier() */

BpVolumeManagerNotifier * __thiscall
volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier(BpVolumeManagerNotifier *this)

{
  *(undefined4 *)this = 0x33ae4;
  *(undefined4 *)(this + 0x14) = 0x33b3c;
  *(undefined4 *)(this + 4) = 0x33b0c;
  android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
            ((BpInterface<volume::IVolumeManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
