// 功能：构造 VideoSinkCallbacks 对象。
// 名称：VideoSinkCallbacks
// 地址：0x552d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSinkCallbacks::VideoSinkCallbacks(OALVideoSink*) */

VideoSinkCallbacks * __thiscall
VideoSinkCallbacks::VideoSinkCallbacks(VideoSinkCallbacks *this,OALVideoSink *param_1)

{
  IVideoSinkCallbacks::IVideoSinkCallbacks((IVideoSinkCallbacks *)this);
  *(undefined ***)this = &PTR__VideoSinkCallbacks_000746c0;
  *(OALVideoSink **)(this + 4) = param_1;
  return this;
}
