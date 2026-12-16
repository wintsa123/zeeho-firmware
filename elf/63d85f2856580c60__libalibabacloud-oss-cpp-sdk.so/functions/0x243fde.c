// 功能：实现 _M_match_range：检查条件或比较数据并返回判断结果；根据条件分支处理。
// 名称：_M_match_range
// 地址：0x243fde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>, false,
   false>::_M_match_range(char, char, char) const */

undefined4 __thiscall
std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_M_match_range
          (_RegexTranslator<std::__cxx11::regex_traits<char>,false,false> *this,char param_1,
          char param_2,char param_3)

{
  undefined4 uVar1;

  if (((byte)param_3 < (byte)param_1) || ((byte)param_2 < (byte)param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
