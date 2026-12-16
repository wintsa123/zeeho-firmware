// 功能：构造 _AnyMatcher 对象。
// 名称：_AnyMatcher
// 地址：0x239a7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false,
   false>::_AnyMatcher(std::__cxx11::regex_traits<char> const&) */

regex_traits *
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>::_AnyMatcher
          (regex_traits *param_1)

{
  _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_RegexTranslator(param_1);
  return param_1;
}
