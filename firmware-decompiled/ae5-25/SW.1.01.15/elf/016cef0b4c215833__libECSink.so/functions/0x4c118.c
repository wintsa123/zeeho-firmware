// 功能：通过过程链接表转发对 NavAudioSinkCallbacks::NavAudioSinkCallbacks 的调用。
// 名称：NavAudioSinkCallbacks
// 地址：0x4c118
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
NavAudioSinkCallbacks::NavAudioSinkCallbacks(NavAudioSinkCallbacks *this,OALAudioSink *param_1)

{
  NavAudioSinkCallbacks(this,param_1);
  return;
}
