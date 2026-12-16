// 功能：_CharMatcher：执行函数调用运算。
// 名称：operator()
// 地址：0x24045a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false,
   false>::TEMPNAMEPLACEHOLDERVALUE(char) const */

bool __thiscall
std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>::operator()
          (_CharMatcher<std::__cxx11::regex_traits<char>,false,false> *this,char param_1)

{
  _CharMatcher<std::__cxx11::regex_traits<char>,false,false> _Var1;
  uint uVar2;

  _Var1 = this[1];
  uVar2 = _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_M_translate
                    ((_RegexTranslator<std::__cxx11::regex_traits<char>,false,false> *)this,param_1)
  ;
  return (byte)_Var1 == uVar2;
}
