// 功能：构造 NavAudioSinkCallbacks 对象。
// 名称：NavAudioSinkCallbacks
// 地址：0x5a330
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* NavAudioSinkCallbacks::NavAudioSinkCallbacks(OALAudioSink*) */

NavAudioSinkCallbacks * __thiscall
NavAudioSinkCallbacks::NavAudioSinkCallbacks(NavAudioSinkCallbacks *this,OALAudioSink *param_1)

{
  INavAudioSinkCallbacks::INavAudioSinkCallbacks((INavAudioSinkCallbacks *)this);
  *(undefined ***)this = &PTR__NavAudioSinkCallbacks_00074aac;
  *(OALAudioSink **)(this + 4) = param_1;
  return this;
}
