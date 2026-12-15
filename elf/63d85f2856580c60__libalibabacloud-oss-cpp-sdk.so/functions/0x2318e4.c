// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2318e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>
   >::~allocator() */

allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>> *
__thiscall
std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
~allocator(allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
           *this)

{
  __gnu_cxx::
  new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  ~new_allocator((new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                  *)this);
  return this;
}
