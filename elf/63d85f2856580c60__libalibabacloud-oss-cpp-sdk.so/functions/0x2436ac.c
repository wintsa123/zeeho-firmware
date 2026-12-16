// 功能：实现 _M_apply：处理相关业务逻辑；调用 _M_translate，根据条件分支处理，返回处理结果。
// 名称：_M_apply
// 地址：0x2436ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, true, true, false>::_M_apply(char,
   std::integral_constant<bool, true>) const */

undefined4
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,true,true,false>::_M_apply
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *param_1,char param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;

  cVar1 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                    (param_1,param_2);
  cVar2 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                    (param_1,'\n');
  cVar3 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                    (param_1,'\r');
  if ((cVar1 == cVar2) || (cVar1 == cVar3)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
