// 功能：实现 select_on_container_copy_construction：查询、读取或获取所需数据；调用 allocator。
// 名称：select_on_container_copy_construction
// 地址：0x246d5e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<char, char> >
   >::select_on_container_copy_construction(std::allocator<std::pair<char, char> > const&) */

allocator *
std::allocator_traits<std::allocator<std::pair<char,char>>>::select_on_container_copy_construction
          (allocator *param_1)

{
  allocator<std::pair<char,char>>::allocator(param_1);
  return param_1;
}
