// 功能：_AnyMatcher：执行函数调用运算。
// 名称：operator()
// 地址：0x23fe68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true,
   false>::TEMPNAMEPLACEHOLDERVALUE(char) const */

bool __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>::operator()
          (_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false> *this,char param_1)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  if ((((byte)operator()(char)::__nul & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&operator()(char)::__nul), iVar1 != 0)) {
    operator()(char)::__nul =
         _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                   ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)this,'\0');
    __cxa_guard_release(&operator()(char)::__nul);
  }
  uVar2 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                    ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)this,
                     param_1);
  return uVar2 != operator()(char)::__nul;
}
