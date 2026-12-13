// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<NavAudioSinkCallbacks,OALAudioSink*>
// 地址：0x5b6b8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<NavAudioSinkCallbacks>
   >::construct<NavAudioSinkCallbacks, OALAudioSink*>(std::allocator<NavAudioSinkCallbacks>&,
   NavAudioSinkCallbacks*, OALAudioSink*&&) */

void std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::
     construct<NavAudioSinkCallbacks,OALAudioSink*>
               (allocator *param_1,NavAudioSinkCallbacks *param_2,OALAudioSink **param_3)

{
  OALAudioSink **ppOVar1;

  ppOVar1 = forward<OALAudioSink*>((type *)param_3);
  __gnu_cxx::new_allocator<NavAudioSinkCallbacks>::construct<NavAudioSinkCallbacks,OALAudioSink*>
            ((new_allocator<NavAudioSinkCallbacks> *)param_1,param_2,ppOVar1);
  return;
}
