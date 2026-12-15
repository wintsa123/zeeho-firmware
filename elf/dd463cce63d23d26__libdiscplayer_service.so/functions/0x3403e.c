// 功能：析构 IDiscPlayer 对象。
// 名称：~IDiscPlayer
// 地址：0x3403e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayer::~IDiscPlayer() */

IDiscPlayer * __thiscall spdiscplayer::IDiscPlayer::~IDiscPlayer(IDiscPlayer *this)

{
  ~IDiscPlayer(this);
  operator_delete(this,0xc);
  return this;
}
