// 功能：构造 IVolumeManagerNotifier 对象。
// 名称：IVolumeManagerNotifier
// 地址：0x1e2f0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManagerNotifier::IVolumeManagerNotifier() */

IVolumeManagerNotifier * __thiscall
volume::IVolumeManagerNotifier::IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
