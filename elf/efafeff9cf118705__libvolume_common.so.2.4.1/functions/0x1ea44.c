// 功能：析构 BnVolumeManagerNotifier 对象。
// 名称：~BnVolumeManagerNotifier
// 地址：0x1ea44
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e9ea) */
/* WARNING: Removing unreachable block (ram,0x0001e9d8) */
/* WARNING: Removing unreachable block (ram,0x0001e9d0) */
/* WARNING: Removing unreachable block (ram,0x0001e9e2) */
/* WARNING: Removing unreachable block (ram,0x0001e9c4) */
/* volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier() */

BnVolumeManagerNotifier * __thiscall
volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier(BnVolumeManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<volume::VolumeManagerNotifierItf>::~sp
            ((sp<volume::VolumeManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
            ((BnInterface<volume::IVolumeManagerNotifier> *)this);
  return this;
}
