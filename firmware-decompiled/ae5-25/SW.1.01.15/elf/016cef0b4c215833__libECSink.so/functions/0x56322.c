// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x56322
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<VideoSinkCallbacks>::allocator(std::allocator<VideoSinkCallbacks> const&) */

allocator * std::allocator<VideoSinkCallbacks>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<VideoSinkCallbacks>::new_allocator((new_allocator *)param_1);
  return param_1;
}
