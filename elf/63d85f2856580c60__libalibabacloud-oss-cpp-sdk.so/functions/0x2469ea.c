// 功能：计算两个迭代器之间的距离。
// 名称：distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
// 地址：0x2469ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > > >::difference_type std::distance<__gnu_cxx::__normal_iterator<char
   const*, std::vector<char, std::allocator<char> > > >(__gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >) */

undefined4
std::distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
          (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  __iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
            ((__normal_iterator *)local_1c);
  uVar1 = __distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
                    (local_1c[0],param_2);
  return uVar1;
}
