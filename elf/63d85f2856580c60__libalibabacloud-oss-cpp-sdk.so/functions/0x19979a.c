// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x19979a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::DeletedObject>::allocator(std::allocator<AlibabaCloud::OSS::DeletedObject>
   const&) */

allocator * std::allocator<AlibabaCloud::OSS::DeletedObject>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
