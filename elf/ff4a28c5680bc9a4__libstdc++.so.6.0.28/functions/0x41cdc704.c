// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract<false>、_M_extract<true>、__cxx11::wstring::resize、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x41cdc704
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::wstring&) const */

undefined4 *
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          wstring *param_10)

{
  uint uVar1;
  ctype *pcVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  uint local_34;
  undefined1 local_30 [16];

  local_40 = param_3;
  uStack_3c = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_8 + 0x6c));
  local_34 = 0;
  local_30[0] = 0;
  local_38 = local_30;
  if (param_7 == '\0') {
    _M_extract<false>(&local_48,param_2,local_40,uStack_3c,param_5,param_6,param_8,param_9,&local_38
                     );
    local_40 = local_48;
    uStack_3c = uStack_44;
    uVar1 = local_34;
  }
  else {
    _M_extract<true>(&local_48,param_2,local_40,uStack_3c,param_5,param_6,param_8,param_9,&local_38)
    ;
    local_40 = local_48;
    uStack_3c = uStack_44;
    uVar1 = local_34;
  }
  local_34 = uVar1;
  if (uVar1 != 0) {
    __cxx11::wstring::resize(param_10,uVar1,L'\0');
    (**(code **)(*(int *)pcVar2 + 0x2c))(pcVar2,local_38,local_38 + uVar1,*(undefined4 *)param_10);
  }
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return param_1;
}
