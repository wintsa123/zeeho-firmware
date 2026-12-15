// 功能：实现 _M_in_range_icase：处理相关业务逻辑；调用 getloc、std::use_facet<std::ctype<char>>、std::locale::~locale、tolower、toupper，根据条件分支处理。
// 名称：_M_in_range_icase
// 地址：0x245cd6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, true,
   false>::_M_in_range_icase(char, char, char) const */

undefined4 __thiscall
std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_in_range_icase
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *this,char param_1,
          char param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  locale alStack_14 [7];
  byte local_d;
  ctype<char> *local_c;

  __cxx11::regex_traits<char>::getloc();
  local_c = (ctype<char> *)std::use_facet<std::ctype<char>>(alStack_14);
  std::locale::~locale(alStack_14);
  local_d = ctype<char>::tolower(local_c,param_3);
  bVar1 = ctype<char>::toupper(local_c,param_3);
  if (((local_d < (byte)param_1) || ((byte)param_2 < local_d)) &&
     ((bVar1 < (byte)param_1 || ((byte)param_2 < bVar1)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
