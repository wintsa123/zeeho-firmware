// 功能：构造 allocator 对象。
// 名称：allocator<long>
// 地址：0x244df2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<long*>::allocator<long>(std::allocator<long> const&) */

allocator * std::allocator<long*>::allocator<long>(allocator *param_1)

{
  __gnu_cxx::new_allocator<long*>::new_allocator((new_allocator<long*> *)param_1);
  return param_1;
}
