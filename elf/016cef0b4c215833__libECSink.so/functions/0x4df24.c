// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<IMediaAudioSinkCallbacks*>
// 地址：0x4df24
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<IMediaAudioSinkCallbacks*>
               (IMediaAudioSinkCallbacks **param_1,IMediaAudioSinkCallbacks **param_2)

{
  swap<IMediaAudioSinkCallbacks*>(param_1,param_2);
  return;
}
