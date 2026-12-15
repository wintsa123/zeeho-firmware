// 功能：析构 IMediaAudioSinkCallbacks 对象。
// 名称：~IMediaAudioSinkCallbacks
// 地址：0x5a0ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks() */

IMediaAudioSinkCallbacks * __thiscall
IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks(IMediaAudioSinkCallbacks *this)

{
  ~IMediaAudioSinkCallbacks(this);
  operator_delete(this);
  return this;
}
