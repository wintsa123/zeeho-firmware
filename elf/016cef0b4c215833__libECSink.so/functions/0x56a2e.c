// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<VideoSinkCallbacks>
// 地址：0x56a2e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<VideoSinkCallbacks>
   >::destroy<VideoSinkCallbacks>(std::allocator<VideoSinkCallbacks>&, VideoSinkCallbacks*) */

void std::allocator_traits<std::allocator<VideoSinkCallbacks>>::destroy<VideoSinkCallbacks>
               (allocator *param_1,VideoSinkCallbacks *param_2)

{
  __gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>
            ((new_allocator<VideoSinkCallbacks> *)param_1,param_2);
  return;
}
