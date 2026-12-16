// 功能：析构 FilePlayer 对象。
// 名称：~FilePlayer
// 地址：0x2e58c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::FilePlayer::~FilePlayer() */

void __thiscall spfileplayer::FilePlayer::~FilePlayer(FilePlayer *this)

{
  ~FilePlayer(this + *(int *)(*(int *)this + -0xc));
  return;
}
