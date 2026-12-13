// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x5b3b0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<NavAudioSinkCallbacks>::allocator(std::allocator<NavAudioSinkCallbacks> const&) */

allocator * std::allocator<NavAudioSinkCallbacks>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<NavAudioSinkCallbacks>::new_allocator((new_allocator *)param_1);
  return param_1;
}
