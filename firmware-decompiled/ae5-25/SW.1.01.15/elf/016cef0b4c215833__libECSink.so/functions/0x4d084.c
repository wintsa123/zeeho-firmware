// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<OALAudioSink*>
// 地址：0x4d084
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OALAudioSink ** std::forward<OALAudioSink*>(type *param_1)

{
  OALAudioSink **ppOVar1;

  ppOVar1 = forward<OALAudioSink*>(param_1);
  return ppOVar1;
}
