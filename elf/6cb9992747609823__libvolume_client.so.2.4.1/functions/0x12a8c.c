// 功能：构造 VolumeManagerDeathNotifier 对象。
// 名称：VolumeManagerDeathNotifier
// 地址：0x12a8c
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerDeathNotifier::VolumeManagerDeathNotifier() */

void __thiscall
volume::VolumeManagerDeathNotifier::VolumeManagerDeathNotifier(VolumeManagerDeathNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
