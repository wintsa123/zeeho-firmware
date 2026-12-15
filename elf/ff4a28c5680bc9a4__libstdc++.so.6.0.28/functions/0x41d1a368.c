// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__ostream_insert<wchar_t,std::char_traits<wchar_t>>，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41d1a368
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::__cxx11::wstring const&) */

wostream * std::operator<<(wostream *param_1,wstring *param_2)

{
  wostream *pwVar1;

  pwVar1 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>
                     (param_1,*(wchar_t **)param_2,*(int *)(param_2 + 4));
  return pwVar1;
}
