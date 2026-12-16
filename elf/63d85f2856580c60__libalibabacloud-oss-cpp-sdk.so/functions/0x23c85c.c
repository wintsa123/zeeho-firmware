// 功能：构造 _RegexTranslatorBase 对象。
// 名称：_RegexTranslatorBase
// 地址：0x23c85c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, true,
   false>::_RegexTranslatorBase(std::__cxx11::regex_traits<char> const&) */

_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> * __thiscall
std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::
_RegexTranslatorBase
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *this,
          regex_traits *param_1)

{
  *(regex_traits **)this = param_1;
  return this;
}
