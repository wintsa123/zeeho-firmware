// 功能：实现 _M_translate：转换、编码或序列化数据；调用 translate_nocase。
// 名称：_M_translate
// 地址：0x23d1d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, true,
   true>::_M_translate(char) const */

undefined4 __thiscall
std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true>::_M_translate
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true> *this,char param_1)

{
  undefined4 uVar1;

  uVar1 = __cxx11::regex_traits<char>::translate_nocase(*(regex_traits<char> **)this,param_1);
  return uVar1;
}
