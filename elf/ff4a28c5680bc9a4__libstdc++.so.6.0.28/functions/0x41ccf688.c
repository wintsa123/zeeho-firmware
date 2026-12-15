// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wcslen、wstring::reserve、wstring::append，读写参数对象字段，返回处理结果。
// 名称：operator+
// 地址：0x41ccf688
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*, std::wstring const&) */

wchar_t * std::operator+(wchar_t *param_1,wstring *param_2)

{
  size_t sVar1;
  wstring *in_r2;

  sVar1 = wcslen((wchar_t *)param_2);
  *param_1 = L'\x41d6af30';
  wstring::reserve((wstring *)param_1,*(int *)(*(int *)in_r2 + -0xc) + sVar1);
  wstring::append((wstring *)param_1,(wchar_t *)param_2,sVar1);
  wstring::append((wstring *)param_1,in_r2);
  return param_1;
}
