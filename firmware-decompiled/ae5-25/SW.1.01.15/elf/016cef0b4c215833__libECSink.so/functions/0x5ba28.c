// 功能：析构 MediaAudioSinkCallbacks 对象。
// 名称：~MediaAudioSinkCallbacks
// 地址：0x5ba28
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks() */

MediaAudioSinkCallbacks * __thiscall
MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks(MediaAudioSinkCallbacks *this)

{
  *(undefined ***)this = &PTR__MediaAudioSinkCallbacks_00074acc;
  IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks((IMediaAudioSinkCallbacks *)this);
  return this;
}
