// 功能：实现 ends<wchar_t,std::char_traits<wchar_t>>：处理相关业务逻辑；调用 std::ends<wchar_t, std::char_traits<wchar_t> >、std::ends<wchar_t,std::char_traits<wchar_t>>、wostream::put，返回处理结果。
// 名称：ends<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41cffcd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::ends<wchar_t, std::char_traits<wchar_t> >(std::wostream&) */

wostream * std::ends<wchar_t,std::char_traits<wchar_t>>(wostream *param_1)

{
  wostream *pwVar1;

  pwVar1 = (wostream *)wostream::put(param_1,L'\0');
  return pwVar1;
}
