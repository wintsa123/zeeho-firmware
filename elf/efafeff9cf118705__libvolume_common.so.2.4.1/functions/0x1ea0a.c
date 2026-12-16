// 功能：析构 BnVolumeManagerNotifier 对象。
// 名称：~BnVolumeManagerNotifier
// 地址：0x1ea0a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier() */

void __thiscall
volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier(BnVolumeManagerNotifier *this)

{
  ~BnVolumeManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
