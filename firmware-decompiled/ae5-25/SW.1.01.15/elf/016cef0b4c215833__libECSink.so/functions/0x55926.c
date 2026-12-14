// 功能：实现 allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<VideoSinkCallbacks>, OALVideoSink*>、std::allocator<VideoSinkCallbacks>,OALVideoSink*>、shared_ptr<std::allocator<VideoSinkCallbacks>,…
// 名称：allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
// 地址：0x55926
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<VideoSinkCallbacks> std::allocate_shared<VideoSinkCallbacks,
   std::allocator<VideoSinkCallbacks>, OALVideoSink*>(std::allocator<VideoSinkCallbacks> const&,
   OALVideoSink*&&) */

allocator *
std::allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
          (allocator *param_1,OALVideoSink **param_2)

{
  OALVideoSink **ppOVar1;
  type *in_r2;

  ppOVar1 = forward<OALVideoSink*>(in_r2);
  shared_ptr<VideoSinkCallbacks>::shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>
            ((shared_ptr<VideoSinkCallbacks> *)param_1,param_2,ppOVar1);
  return param_1;
}
