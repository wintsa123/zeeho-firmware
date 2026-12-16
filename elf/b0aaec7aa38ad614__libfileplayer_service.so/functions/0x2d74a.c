// 功能：析构 BnFilePlayer 对象。
// 名称：~BnFilePlayer
// 地址：0x2d74a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::BnFilePlayer::~BnFilePlayer() */

void __thiscall spfileplayer::BnFilePlayer::~BnFilePlayer(BnFilePlayer *this)

{
  ~BnFilePlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
