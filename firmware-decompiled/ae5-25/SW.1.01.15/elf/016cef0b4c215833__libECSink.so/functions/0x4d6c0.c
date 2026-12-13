// 功能：通过过程链接表转发对 VideoSinkCallbacks::VideoSinkCallbacks 的调用。
// 名称：VideoSinkCallbacks
// 地址：0x4d6c0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
VideoSinkCallbacks::VideoSinkCallbacks(VideoSinkCallbacks *this,OALVideoSink *param_1)

{
  VideoSinkCallbacks(this,param_1);
  return;
}
