// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<NavAudioSinkCallbacks,OALAudioSink*>
// 地址：0x4b7d0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_shared<NavAudioSinkCallbacks,OALAudioSink*>(OALAudioSink **param_1)

{
  make_shared<NavAudioSinkCallbacks,OALAudioSink*>(param_1);
  return;
}
