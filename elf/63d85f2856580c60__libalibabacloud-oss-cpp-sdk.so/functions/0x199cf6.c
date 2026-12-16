// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x199cf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::Part>::allocator(std::allocator<AlibabaCloud::OSS::Part>
   const&) */

allocator * std::allocator<AlibabaCloud::OSS::Part>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::new_allocator((new_allocator *)param_1);
  return param_1;
}
