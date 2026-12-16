// 功能：析构 IECVideoPlayer 对象。
// 名称：~IECVideoPlayer
// 地址：0x631e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECVideoPlayer::~IECVideoPlayer() */

IECVideoPlayer * __thiscall ECSDKFrameWork::IECVideoPlayer::~IECVideoPlayer(IECVideoPlayer *this)

{
  ~IECVideoPlayer(this);
  operator_delete(this);
  return this;
}
