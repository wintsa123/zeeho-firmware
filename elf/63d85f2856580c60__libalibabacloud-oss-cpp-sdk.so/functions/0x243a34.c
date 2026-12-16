// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x243a34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::begin() */

undefined4 __thiscall
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::begin(vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
        *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
  ::__normal_iterator((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                       *)&local_c,(_RegexMask **)this);
  return local_c;
}
