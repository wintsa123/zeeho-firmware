// 功能：time_get：读取 date。
// 名称：get_date
// 地址：0x41ce0974
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get_date(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
get_date(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
        undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  (**(code **)(*param_2 + 0x10))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}
