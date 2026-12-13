// 功能：通过过程链接表转发对 MediaAudioSinkCallbacks::MediaAudioSinkCallbacks 的调用。
// 名称：MediaAudioSinkCallbacks
// 地址：0x4bc14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
MediaAudioSinkCallbacks::MediaAudioSinkCallbacks
          (MediaAudioSinkCallbacks *this,OALAudioSink *param_1)

{
  MediaAudioSinkCallbacks(this,param_1);
  return;
}
