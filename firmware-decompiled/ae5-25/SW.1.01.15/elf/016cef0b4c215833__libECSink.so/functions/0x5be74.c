// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<MediaAudioSinkCallbacks>
// 地址：0x5be74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>
   >::destroy<MediaAudioSinkCallbacks>(std::allocator<MediaAudioSinkCallbacks>&,
   MediaAudioSinkCallbacks*) */

void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::
     destroy<MediaAudioSinkCallbacks>(allocator *param_1,MediaAudioSinkCallbacks *param_2)

{
  __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>
            ((new_allocator<MediaAudioSinkCallbacks> *)param_1,param_2);
  return;
}
