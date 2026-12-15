// 功能：构造 IVolumeManagerNotifier 对象。
// 名称：IVolumeManagerNotifier
// 地址：0x1e30c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManagerNotifier::IVolumeManagerNotifier() */

IVolumeManagerNotifier * __thiscall
volume::IVolumeManagerNotifier::IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x339d4;
  *(undefined4 *)(this + 4) = 0x33a0c;
  return this;
}
