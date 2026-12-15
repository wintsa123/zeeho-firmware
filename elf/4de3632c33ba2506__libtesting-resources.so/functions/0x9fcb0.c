// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x9fcb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char const*, std::__cxx11::string >*,
   std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > > >::base() const */

__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
::base(__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
       *this)

{
  return this;
}
