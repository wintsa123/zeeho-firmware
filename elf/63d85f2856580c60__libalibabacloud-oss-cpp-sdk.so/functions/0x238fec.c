// 功能：构造 _Backref_matcher 对象。
// 名称：_Backref_matcher
// 地址：0x238fec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_Backref_matcher(bool, std::__cxx11::regex_traits<char>
   const&) */

_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
* __thiscall
std::__detail::
_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
::_Backref_matcher(_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
                   *this,bool param_1,regex_traits *param_2)

{
  *this = (_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
           )param_1;
  *(regex_traits **)(this + 4) = param_2;
  return this;
}
