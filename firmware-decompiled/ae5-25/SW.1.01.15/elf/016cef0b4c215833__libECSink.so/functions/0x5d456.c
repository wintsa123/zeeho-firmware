// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x5d456
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<AudioRecordCallbacks>::allocator(std::allocator<AudioRecordCallbacks> const&) */

allocator * std::allocator<AudioRecordCallbacks>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator((new_allocator *)param_1);
  return param_1;
}
