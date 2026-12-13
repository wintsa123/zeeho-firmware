// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<VideoSinkCallbacks,OALVideoSink*>
// 地址：0x5544a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<VideoSinkCallbacks> std::make_shared<VideoSinkCallbacks,
   OALVideoSink*>(OALVideoSink*&&) */

OALVideoSink ** std::make_shared<VideoSinkCallbacks,OALVideoSink*>(OALVideoSink **param_1)

{
  type *in_r1;
  allocator<VideoSinkCallbacks> aaStack_c [4];

  allocator<VideoSinkCallbacks>::allocator(aaStack_c);
  forward<OALVideoSink*>(in_r1);
  allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>
            ((allocator *)param_1,(OALVideoSink **)aaStack_c);
  allocator<VideoSinkCallbacks>::~allocator(aaStack_c);
  return param_1;
}
