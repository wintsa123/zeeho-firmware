// 功能：析构 BnFilePlayer 对象。
// 名称：~BnFilePlayer
// 地址：0x2d736
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayer::~BnFilePlayer() */

BnFilePlayer * __thiscall spfileplayer::BnFilePlayer::~BnFilePlayer(BnFilePlayer *this)

{
  ~BnFilePlayer(this);
  operator_delete(this,0x3c);
  return this;
}
