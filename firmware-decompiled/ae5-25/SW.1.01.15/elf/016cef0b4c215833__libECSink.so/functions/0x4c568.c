// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x4c568
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
               (allocator *param_1,OALAudioSink **param_2)

{
  allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>
            (param_1,param_2);
  return;
}
