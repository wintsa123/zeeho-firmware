// 功能：析构 DiscPlayer 对象。
// 名称：~DiscPlayer
// 地址：0x383ee
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::~DiscPlayer() */

DiscPlayer * __thiscall spdiscplayer::DiscPlayer::~DiscPlayer(DiscPlayer *this)

{
  ~DiscPlayer(this);
  operator_delete(this,0x4ec);
  return this;
}
