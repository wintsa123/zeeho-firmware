// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1844b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<int>::allocator(std::allocator<int> const&) */

allocator * std::allocator<int>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<int>::new_allocator((new_allocator *)param_1);
  return param_1;
}
