// 功能：构造 wstring 对象。
// 名称：wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>
// 地址：0x41ccf7f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccf802 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring<__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >
   >(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, __gnu_cxx::__normal_iterator<wchar_t*,
   std::wstring >, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::wstring::wstring<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>
          (wstring *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  wchar_t *pwVar1;

  pwVar1 = _S_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>(this,param_3,param_4,0)
  ;
  *(wchar_t **)this = pwVar1;
  return this;
}
