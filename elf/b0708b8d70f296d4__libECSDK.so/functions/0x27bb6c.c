// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract<false>、_M_extract<true>、std::wstring::resize、std::wstring::_M_leak_hard，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x27bb6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, std::wstring&) const */

undefined4 *
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          wstring *param_10)

{
  int iVar1;
  ctype *pcVar2;
  int iVar3;
  wchar_t wVar4;
  int iVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  local_38 = param_3;
  uStack_34 = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_8 + 0x6c));
  local_2c[0] = 0x375b94;
  if (param_7 == '\0') {
    _M_extract<false>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c)
    ;
  }
  else {
    _M_extract<true>();
  }
  wVar4 = *(wchar_t *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (wVar4 == L'\0') {
    *param_1 = local_40;
    param_1[1] = uStack_3c;
  }
  else {
    std::wstring::resize((uint)param_10,wVar4);
    iVar1 = local_2c[0];
    iVar3 = *(int *)param_10;
    iVar5 = wVar4 + local_2c[0];
    if (-1 < *(int *)(iVar3 + -4)) {
      std::wstring::_M_leak_hard(param_10);
      iVar3 = *(int *)param_10;
    }
    (**(code **)(*(int *)pcVar2 + 0x2c))(pcVar2,iVar1,iVar5,iVar3);
    *param_1 = local_38;
    param_1[1] = uStack_34;
  }
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
