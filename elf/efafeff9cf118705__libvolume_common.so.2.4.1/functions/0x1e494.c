// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1e494
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface() */

void android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface(void)

{
  IVolumeManagerNotifier *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;

  volume::IVolumeManagerNotifier::IVolumeManagerNotifier(in_r0);
  android::BBinder::BBinder((BBinder *)(in_r0 + 4));
  iVar2 = *in_r1;
  iVar1 = in_r1[9];
  *(int *)in_r0 = iVar2;
  *(int *)(in_r0 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(in_r0 + 4) = in_r1[10];
  return;
}
