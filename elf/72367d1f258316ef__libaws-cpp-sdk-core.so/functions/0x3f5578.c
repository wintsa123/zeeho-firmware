// 功能：计算 vector<string_view> 最大容量：取 StlAllocator<string_view>::max_size 与元素数上限较小值。
// 名称：_S_max_size
// 地址：0x3f5578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_S_max_size(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   > const&) */

uint std::
     vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::_S_max_size(StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0xfffffff;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                ::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
