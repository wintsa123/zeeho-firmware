// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x198002
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >::allocator(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> > const&) */

allocator *
std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
