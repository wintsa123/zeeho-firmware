// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<MediaAudioSinkCallbacks,OALAudioSink*>
// 地址：0x5a440
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<MediaAudioSinkCallbacks> std::make_shared<MediaAudioSinkCallbacks,
   OALAudioSink*>(OALAudioSink*&&) */

OALAudioSink ** std::make_shared<MediaAudioSinkCallbacks,OALAudioSink*>(OALAudioSink **param_1)

{
  type *in_r1;
  allocator<MediaAudioSinkCallbacks> aaStack_c [4];

  allocator<MediaAudioSinkCallbacks>::allocator(aaStack_c);
  forward<OALAudioSink*>(in_r1);
  allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
            ((allocator *)param_1,(OALAudioSink **)aaStack_c);
  allocator<MediaAudioSinkCallbacks>::~allocator(aaStack_c);
  return param_1;
}
