// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x4bf80
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
               (allocator *param_1,OALAudioSink **param_2)

{
  allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
            (param_1,param_2);
  return;
}
