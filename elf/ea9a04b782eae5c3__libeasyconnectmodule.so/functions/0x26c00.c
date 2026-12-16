// 功能：析构 ECVideoPlayer 对象。
// 名称：~ECVideoPlayer
// 地址：0x26c00
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::~ECVideoPlayer() */

ECVideoPlayer * __thiscall ECVideoPlayer::~ECVideoPlayer(ECVideoPlayer *this)

{
  *(undefined ***)this = &PTR__ECVideoPlayer_000487f8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  ECSDKFrameWork::IECVideoPlayer::~IECVideoPlayer((IECVideoPlayer *)this);
  return this;
}
