// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract<false>、_M_extract<true>、locale::facet::_S_get_c_locale、__convert_to_v<long_double>、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x41cdc658
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined4 *
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,undefined4 param_8,
          _Ios_Iostate *param_9,longdouble *param_10)

{
  char *pcVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  __locale_struct *local_3c;
  char *local_38;
  undefined4 local_34;
  char local_30 [20];

  local_34 = 0;
  local_30[0] = '\0';
  local_48 = param_3;
  uStack_44 = param_4;
  local_38 = local_30;
  if (param_7 == '\0') {
    _M_extract<false>(&local_50,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_38);
  }
  else {
    _M_extract<true>(&local_50,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_38);
  }
  pcVar1 = local_38;
  local_48 = local_50;
  uStack_44 = uStack_4c;
  local_3c = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_10,param_9,&local_3c);
  *param_1 = local_48;
  param_1[1] = uStack_44;
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return param_1;
}
