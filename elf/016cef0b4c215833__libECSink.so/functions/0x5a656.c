// 功能：实现 allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<MediaAudioSinkCallbacks>, OALAudioSink*>、std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>、shared_ptr<std::allocator<…
// 名称：allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
// 地址：0x5a656
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<MediaAudioSinkCallbacks> std::allocate_shared<MediaAudioSinkCallbacks,
   std::allocator<MediaAudioSinkCallbacks>, OALAudioSink*>(std::allocator<MediaAudioSinkCallbacks>
   const&, OALAudioSink*&&) */

allocator *
std::allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
          (allocator *param_1,OALAudioSink **param_2)

{
  OALAudioSink **ppOVar1;
  type *in_r2;

  ppOVar1 = forward<OALAudioSink*>(in_r2);
  shared_ptr<MediaAudioSinkCallbacks>::
  shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>
            ((shared_ptr<MediaAudioSinkCallbacks> *)param_1,param_2,ppOVar1);
  return param_1;
}
