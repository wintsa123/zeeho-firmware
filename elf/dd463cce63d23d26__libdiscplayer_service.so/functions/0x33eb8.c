// 功能：构造 IDiscPlayer 对象。
// 名称：IDiscPlayer
// 地址：0x33eb8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayer::IDiscPlayer() */

IDiscPlayer * __thiscall spdiscplayer::IDiscPlayer::IDiscPlayer(IDiscPlayer *this)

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
