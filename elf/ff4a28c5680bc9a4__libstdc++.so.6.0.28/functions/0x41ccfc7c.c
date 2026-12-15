// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccfc7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, __gnu_cxx::__normal_iterator<wchar_t
   const*, std::wstring >, __gnu_cxx::__normal_iterator<wchar_t const*, std::wstring >) */

void std::wstring::replace(wstring *param_1,int param_2,int param_3,wchar_t *param_4,int param_5)

{
  replace(param_1,param_2 - *(int *)param_1 >> 2,param_3 - param_2 >> 2,param_4,
          param_5 - (int)param_4 >> 2);
  return;
}
