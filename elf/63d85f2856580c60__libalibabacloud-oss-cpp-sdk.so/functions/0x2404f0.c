// 功能：实现 translate_nocase：转换、编码或序列化数据；调用 std::use_facet<std::ctype<char>>、tolower，返回处理结果。
// 名称：translate_nocase
// 地址：0x2404f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::translate_nocase(char) const */

undefined4 __thiscall
std::__cxx11::regex_traits<char>::translate_nocase(regex_traits<char> *this,char param_1)

{
  ctype *this_00;
  undefined4 uVar1;

  this_00 = std::use_facet<std::ctype<char>>(this);
  uVar1 = ctype<char>::tolower((ctype<char> *)this_00,param_1);
  return uVar1;
}
