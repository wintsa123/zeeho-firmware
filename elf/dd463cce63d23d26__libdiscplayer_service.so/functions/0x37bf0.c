// 功能：析构 BnDiscPlayer 对象。
// 名称：~BnDiscPlayer
// 地址：0x37bf0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037b96) */
/* WARNING: Removing unreachable block (ram,0x00037b9c) */
/* WARNING: Removing unreachable block (ram,0x00037ba6) */
/* spdiscplayer::BnDiscPlayer::~BnDiscPlayer() */

BnDiscPlayer * __thiscall spdiscplayer::BnDiscPlayer::~BnDiscPlayer(BnDiscPlayer *this)

{
  *(undefined4 *)this = 0x50140;
  *(undefined4 *)(this + 0x10) = 0x504fc;
  *(undefined4 *)(this + 4) = 0x5049c;
  android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
            ((BnInterface<spdiscplayer::IDiscPlayer> *)this);
  return this;
}
