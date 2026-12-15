// 功能：构造 MediaAudioSinkCallbacks 对象。
// 名称：MediaAudioSinkCallbacks
// 地址：0x5a2c4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::MediaAudioSinkCallbacks(OALAudioSink*) */

MediaAudioSinkCallbacks * __thiscall
MediaAudioSinkCallbacks::MediaAudioSinkCallbacks
          (MediaAudioSinkCallbacks *this,OALAudioSink *param_1)

{
  IMediaAudioSinkCallbacks::IMediaAudioSinkCallbacks((IMediaAudioSinkCallbacks *)this);
  *(undefined ***)this = &PTR__MediaAudioSinkCallbacks_00074acc;
  *(OALAudioSink **)(this + 4) = param_1;
  return this;
}
