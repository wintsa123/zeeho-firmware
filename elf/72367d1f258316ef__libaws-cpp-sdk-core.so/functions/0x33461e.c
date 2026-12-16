// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x33461e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Internal::EC2MetadataClient>::allocator(std::allocator<Aws::Internal::EC2MetadataClient>
   const&) */

allocator * std::allocator<Aws::Internal::EC2MetadataClient>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
