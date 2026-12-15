// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract<false>、_M_extract<true>、locale::facet::_S_get_c_locale、__convert_to_v<long_double>、FUN_002716b8，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x27ba9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined4 *
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,undefined4 param_8,
          _Ios_Iostate *param_9,longdouble *param_10)

{
  char *pcVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  __locale_struct *local_24 [2];

  local_28 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  local_30 = param_3;
  uStack_2c = param_4;
  if (param_7 == '\0') {
    _M_extract<false>(&local_38,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_28);
  }
  else {
    _M_extract<true>(&local_38,param_2,param_3,param_4,param_5,param_6,param_8,param_9,&local_28);
  }
  pcVar1 = local_28;
  local_30 = local_38;
  uStack_2c = uStack_34;
  local_24[0] = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_10,param_9,local_24);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  if (local_28 + -0xc == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8(local_28 + -0xc,local_24);
  return param_1;
}
