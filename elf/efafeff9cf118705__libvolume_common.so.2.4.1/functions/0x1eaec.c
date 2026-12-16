// 功能：析构 BpVolumeManagerNotifier 对象。
// 名称：~BpVolumeManagerNotifier
// 地址：0x1eaec
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier() */

void __thiscall
volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier(BpVolumeManagerNotifier *this)

{
  ~BpVolumeManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
