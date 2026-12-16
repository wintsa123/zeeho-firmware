// 功能：析构 MediaAudioSinkCallbacks 对象。
// 名称：~MediaAudioSinkCallbacks
// 地址：0x5ba5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks() */

MediaAudioSinkCallbacks * __thiscall
MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks(MediaAudioSinkCallbacks *this)

{
  ~MediaAudioSinkCallbacks(this);
  operator_delete(this);
  return this;
}
