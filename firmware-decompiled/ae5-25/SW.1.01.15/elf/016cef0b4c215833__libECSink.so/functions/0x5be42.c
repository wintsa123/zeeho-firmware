// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<NavAudioSinkCallbacks>
// 地址：0x5be42
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<NavAudioSinkCallbacks>
   >::destroy<NavAudioSinkCallbacks>(std::allocator<NavAudioSinkCallbacks>&, NavAudioSinkCallbacks*)
    */

void std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::destroy<NavAudioSinkCallbacks>
               (allocator *param_1,NavAudioSinkCallbacks *param_2)

{
  __gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>
            ((new_allocator<NavAudioSinkCallbacks> *)param_1,param_2);
  return;
}
