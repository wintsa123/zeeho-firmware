// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x9f9b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char const*, std::__cxx11::string >*,
   std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
::operator++(__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
             *this)

{
  *(int *)this = *(int *)this + 0x1c;
  return this;
}
