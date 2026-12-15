// 功能：析构 ServerPlayer 对象。
// 名称：~ServerPlayer
// 地址：0x14138
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::ServerPlayer::~ServerPlayer() */

ServerPlayer * __thiscall playback::ServerPlayer::~ServerPlayer(ServerPlayer *this)

{
  ~ServerPlayer(this);
  operator_delete(this,0x20);
  return this;
}
