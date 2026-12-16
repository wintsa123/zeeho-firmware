// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x5b56c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator(__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>
   const&) */

new_allocator *
__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator(new_allocator *param_1)

{
  return param_1;
}
