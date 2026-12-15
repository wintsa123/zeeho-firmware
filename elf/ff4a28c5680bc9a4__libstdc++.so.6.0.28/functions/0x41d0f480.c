// 功能：实现 _M_group_float：处理相关业务逻辑；调用 __add_grouping<wchar_t>、wmemcpy，根据条件分支处理，读写参数对象字段。
// 名称：_M_group_float
// 地址：0x41d0f480
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_group_float(char const*, unsigned int, wchar_t, wchar_t const*, wchar_t*, wchar_t*, int&)
   const */

void __thiscall
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_group_float
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          char *param_1,uint param_2,wchar_t param_3,wchar_t *param_4,wchar_t *param_5,
          wchar_t *param_6,int *param_7)

{
  int iVar1;
  wchar_t *pwVar2;
  size_t __n;
  int iVar3;

  if (param_4 == (wchar_t *)0x0) {
    pwVar2 = __add_grouping<wchar_t>(param_5,param_3,param_1,param_2,param_6,param_6 + *param_7);
    *param_7 = (int)pwVar2 - (int)param_5 >> 2;
    return;
  }
  iVar1 = (int)param_4 - (int)param_6 >> 2;
  pwVar2 = __add_grouping<wchar_t>(param_5,param_3,param_1,param_2,param_6,param_4);
  __n = *param_7 - iVar1;
  iVar3 = 0;
  if (__n != 0) {
    wmemcpy(pwVar2,param_4,__n);
    iVar3 = *param_7 - iVar1;
  }
  *param_7 = iVar3 + ((int)pwVar2 - (int)param_5 >> 2);
  return;
}
