// 功能：构造 basic_regex 对象。
// 名称：basic_regex
// 地址：0x22f78a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >::basic_regex(char const*,
   std::regex_constants::syntax_option_type) */

basic_regex<char,std::__cxx11::regex_traits<char>> * __thiscall
std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex
          (basic_regex<char,std::__cxx11::regex_traits<char>> *this,char *param_1,undefined4 param_3
          )

{
  int iVar1;

  iVar1 = char_traits<char>::length(param_1);
  basic_regex<char_const*>(this,param_1,param_1 + iVar1,param_3);
  return this;
}
