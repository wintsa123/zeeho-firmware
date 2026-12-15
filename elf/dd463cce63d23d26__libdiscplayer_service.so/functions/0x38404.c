// 功能：析构 DiscPlayer 对象。
// 名称：~DiscPlayer
// 地址：0x38404
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spdiscplayer::DiscPlayer::~DiscPlayer() */

void __thiscall spdiscplayer::DiscPlayer::~DiscPlayer(DiscPlayer *this)

{
  ~DiscPlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
