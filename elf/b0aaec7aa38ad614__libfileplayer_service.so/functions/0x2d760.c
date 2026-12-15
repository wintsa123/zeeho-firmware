// 功能：构造 FileplayerNotifierDeathRecipient 对象。
// 名称：FileplayerNotifierDeathRecipient
// 地址：0x2d760
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FileplayerNotifierDeathRecipient::FileplayerNotifierDeathRecipient(android::sp<spfileplayer::FilePlayer>
   const&, int) */

FileplayerNotifierDeathRecipient * __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this,sp *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;

  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = in_r3;
  FUN_0002d42c(this + 4,*(undefined4 *)param_2);
  return this;
}
