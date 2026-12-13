// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<MediaAudioSinkCallbacks,OALAudioSink*>
// 地址：0x5b5a0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>
   >::construct<MediaAudioSinkCallbacks, OALAudioSink*>(std::allocator<MediaAudioSinkCallbacks>&,
   MediaAudioSinkCallbacks*, OALAudioSink*&&) */

void std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::
     construct<MediaAudioSinkCallbacks,OALAudioSink*>
               (allocator *param_1,MediaAudioSinkCallbacks *param_2,OALAudioSink **param_3)

{
  OALAudioSink **ppOVar1;

  ppOVar1 = forward<OALAudioSink*>((type *)param_3);
  __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::
  construct<MediaAudioSinkCallbacks,OALAudioSink*>
            ((new_allocator<MediaAudioSinkCallbacks> *)param_1,param_2,ppOVar1);
  return;
}
