// 功能：构造 BpDiscPlayer 对象。
// 名称：BpDiscPlayer
// 地址：0x340f8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::BpDiscPlayer(android::sp<android::IBinder> const&) */

BpDiscPlayer * __thiscall BpDiscPlayer::BpDiscPlayer(BpDiscPlayer *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spdiscplayer::IDiscPlayer>::BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayer> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
