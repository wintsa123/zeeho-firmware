// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<VideoSinkCallbacks,OALVideoSink*>
// 地址：0x56514
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<VideoSinkCallbacks> >::construct<VideoSinkCallbacks,
   OALVideoSink*>(std::allocator<VideoSinkCallbacks>&, VideoSinkCallbacks*, OALVideoSink*&&) */

void std::allocator_traits<std::allocator<VideoSinkCallbacks>>::
     construct<VideoSinkCallbacks,OALVideoSink*>
               (allocator *param_1,VideoSinkCallbacks *param_2,OALVideoSink **param_3)

{
  OALVideoSink **ppOVar1;

  ppOVar1 = forward<OALVideoSink*>((type *)param_3);
  __gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,OALVideoSink*>
            ((new_allocator<VideoSinkCallbacks> *)param_1,param_2,ppOVar1);
  return;
}
