// 功能：析构 BnVolumeManagerNotifier 对象。
// 名称：~BnVolumeManagerNotifier
// 地址：0x1e9fc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e9a0) */
/* WARNING: Removing unreachable block (ram,0x0001e99a) */
/* WARNING: Removing unreachable block (ram,0x0001e9aa) */
/* volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier() */

BnVolumeManagerNotifier * __thiscall
volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier(BnVolumeManagerNotifier *this)

{
  *(undefined4 *)this = 0x33a30;
  *(undefined4 *)(this + 0x14) = 0x33ac0;
  *(undefined4 *)(this + 4) = 0x33a60;
  android::sp<volume::VolumeManagerNotifierItf>::~sp
            ((sp<volume::VolumeManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
            ((BnInterface<volume::IVolumeManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
