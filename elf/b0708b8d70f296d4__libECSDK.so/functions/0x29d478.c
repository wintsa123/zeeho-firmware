// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wstring::reserve、wstring::append。
// 名称：operator+
// 地址：0x29d478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t, std::wstring const&) */

wchar_t std::operator+(wchar_t param_1,wstring *param_2)

{
  wstring *in_r2;

  *(undefined4 *)param_1 = 0x375bb4;
  wstring::reserve((wstring *)param_1,*(int *)(*(int *)in_r2 + -0xc) + 1);
  wstring::append((wstring *)param_1,1,(wchar_t)param_2);
  wstring::append((wstring *)param_1,in_r2);
  return param_1;
}
