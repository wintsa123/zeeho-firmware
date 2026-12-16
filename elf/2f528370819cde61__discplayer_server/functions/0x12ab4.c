// 功能：析构 BnDiscPlayer 对象。
// 名称：~BnDiscPlayer
// 地址：0x12ab4
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012a5a) */
/* WARNING: Removing unreachable block (ram,0x00012a60) */
/* WARNING: Removing unreachable block (ram,0x00012a6a) */
/* spdiscplayer::BnDiscPlayer::~BnDiscPlayer() */

BnDiscPlayer * __thiscall spdiscplayer::BnDiscPlayer::~BnDiscPlayer(BnDiscPlayer *this)

{
  *(undefined **)this = &_ITM_registerTMCloneTable;
  *(undefined4 *)(this + 0x10) = 0x253d0;
  *(undefined4 *)(this + 4) = 0x25370;
  android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
            ((BnInterface<spdiscplayer::IDiscPlayer> *)this);
  return this;
}
