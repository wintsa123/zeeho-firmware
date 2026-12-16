// 功能：析构 BpFilePlayer 对象。
// 名称：~BpFilePlayer
// 地址：0x2a76e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::~BpFilePlayer() */

BpFilePlayer * __thiscall BpFilePlayer::~BpFilePlayer(BpFilePlayer *this)

{
  ~BpFilePlayer(this);
  operator_delete(this,0x2c);
  return this;
}
