// 功能：析构 FileplayerNotifierDeathRecipient 对象。
// 名称：~FileplayerNotifierDeathRecipient
// 地址：0x2d8bc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d86c) */
/* WARNING: Removing unreachable block (ram,0x0002d85a) */
/* WARNING: Removing unreachable block (ram,0x0002d862) */
/* WARNING: Removing unreachable block (ram,0x0002d84e) */
/* spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient() */

FileplayerNotifierDeathRecipient * __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::sp<spfileplayer::FilePlayer>::~sp((sp<spfileplayer::FilePlayer> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
