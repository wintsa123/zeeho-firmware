// 功能：析构 BnDiscPlayer 对象。
// 名称：~BnDiscPlayer
// 地址：0x12ad2
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* spdiscplayer::BnDiscPlayer::~BnDiscPlayer() */

BnDiscPlayer * __thiscall spdiscplayer::BnDiscPlayer::~BnDiscPlayer(BnDiscPlayer *this)

{
  ~BnDiscPlayer(this);
  operator_delete(this,0x18);
  return this;
}
