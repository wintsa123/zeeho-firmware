// 功能：实现 _M_group_int：处理相关业务逻辑；调用 __add_grouping<wchar_t>，读写参数对象字段。
// 名称：_M_group_int
// 地址：0x41d0f4e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_group_int(char const*, unsigned int, wchar_t, std::ios_base&, wchar_t*, wchar_t*, int&)
   const */

void __thiscall
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_group_int
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          char *param_1,uint param_2,wchar_t param_3,ios_base *param_4,wchar_t *param_5,
          wchar_t *param_6,int *param_7)

{
  wchar_t *pwVar1;

  pwVar1 = __add_grouping<wchar_t>(param_5,param_3,param_1,param_2,param_6,param_6 + *param_7);
  *param_7 = (int)pwVar1 - (int)param_5 >> 2;
  return;
}
