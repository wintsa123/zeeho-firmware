// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x9f966
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > >::end() */

undefined4 __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::end(vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
  ::__normal_iterator((__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                       *)&local_c,(pair **)(this + 4));
  return local_c;
}
