// 功能：析构 VolumeManagerNotifierDeathRecipient 对象。
// 名称：~VolumeManagerNotifierDeathRecipient
// 地址：0x1d1a0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d18c) */
/* WARNING: Removing unreachable block (ram,0x0001d17a) */
/* WARNING: Removing unreachable block (ram,0x0001d182) */
/* WARNING: Removing unreachable block (ram,0x0001d16e) */
/* volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient() */

VolumeManagerNotifierDeathRecipient * __thiscall
volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient
          (VolumeManagerNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::sp<volume::BnVolumeManager>::~sp((sp<volume::BnVolumeManager> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
