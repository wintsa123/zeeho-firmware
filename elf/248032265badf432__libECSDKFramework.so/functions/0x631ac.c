// 功能：析构 IECVideoPlayer 对象。
// 名称：~IECVideoPlayer
// 地址：0x631ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECVideoPlayer::~IECVideoPlayer() */

IECVideoPlayer * __thiscall ECSDKFrameWork::IECVideoPlayer::~IECVideoPlayer(IECVideoPlayer *this)

{
  *(undefined **)this = &DAT_000a23c4;
  ecLog(0x10,2,&DAT_0007eac4,"[IECVideoPlayer]:~IECVideoPlayer");
  return this;
}
