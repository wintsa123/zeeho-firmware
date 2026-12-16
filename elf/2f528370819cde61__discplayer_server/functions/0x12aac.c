// 功能：析构 BnDiscPlayer 对象。
// 名称：~BnDiscPlayer
// 地址：0x12aac
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012a90) */
/* WARNING: Removing unreachable block (ram,0x00012a7c) */
/* WARNING: Removing unreachable block (ram,0x00012a84) */
/* WARNING: Removing unreachable block (ram,0x00012a9a) */
/* spdiscplayer::BnDiscPlayer::~BnDiscPlayer() */

BnDiscPlayer * __thiscall spdiscplayer::BnDiscPlayer::~BnDiscPlayer(BnDiscPlayer *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
            ((BnInterface<spdiscplayer::IDiscPlayer> *)this);
  return this;
}
