// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x243986
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,
   std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >
   >::__normal_iterator(std::__cxx11::regex_traits<char>::_RegexMask* const&) */

__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
::__normal_iterator(__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                    *this,_RegexMask **param_1)

{
  *(_RegexMask **)this = *param_1;
  return this;
}
