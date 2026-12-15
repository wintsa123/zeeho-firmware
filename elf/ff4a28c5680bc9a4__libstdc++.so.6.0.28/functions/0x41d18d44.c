// 功能：将调用转交给 _M_replace_aux。
// 名称：replace
// 地址：0x41d18d44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >, unsigned int, wchar_t)
    */

void std::__cxx11::wstring::replace
               (wstring *param_1,int param_2,int param_3,uint param_4,wchar_t param_5)

{
  _M_replace_aux(param_1,param_2 - *(int *)param_1 >> 2,param_3 - param_2 >> 2,param_4,param_5);
  return;
}
