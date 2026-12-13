// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
// 地址：0x4db10
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
               (allocator *param_1,OALVideoSink **param_2)

{
  allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
            (param_1,param_2);
  return;
}
