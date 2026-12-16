// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x5b1fa
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<MediaAudioSinkCallbacks>::allocator(std::allocator<MediaAudioSinkCallbacks>
   const&) */

allocator * std::allocator<MediaAudioSinkCallbacks>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator((new_allocator *)param_1);
  return param_1;
}
