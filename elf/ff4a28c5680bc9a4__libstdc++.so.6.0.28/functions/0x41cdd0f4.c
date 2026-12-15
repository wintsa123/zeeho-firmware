// 功能：实现 do_put：设置、写入或发送数据；调用 locale::locale、use_facet<std::ctype<wchar_t>>、locale::facet::_S_get_c_locale、__convert_from_v、__cxx11::wstring::_M_construct，使用字符串 "%.*Lf"，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x41cdd0f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double) const */

undefined4
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,int param_7)

{
  int iVar1;
  ctype *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 in_d0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  char acStack_a8 [68];
  uint local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  locale alStack_4c [4];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [20];

  local_64 = (uint)param_5;
  local_60 = param_2;
  local_58 = param_3;
  uStack_54 = param_4;
  locale::locale(alStack_4c,(locale *)(param_6 + 0x6c));
  pcVar2 = use_facet<std::ctype<wchar_t>>(alStack_4c);
  piVar6 = local_b8;
  pcVar5 = acStack_a8;
  local_48[0] = (undefined1 *)locale::facet::_S_get_c_locale();
  local_b8[0] = 0;
  uVar3 = __convert_from_v((__locale_struct **)local_48,pcVar5,0x40,"%.*Lf");
  if (0x3f < (int)uVar3) {
    iVar1 = -(uVar3 + 8 & 0xfffffff8);
    piVar6 = (int *)((int)local_b8 + iVar1);
    pcVar5 = acStack_a8 + iVar1;
    uVar4 = locale::facet::_S_get_c_locale();
    *(undefined8 *)((int)local_b8 + iVar1 + 8) = in_d0;
    *(undefined4 *)((int)local_b8 + iVar1) = 0;
    local_48[0] = (undefined1 *)uVar4;
    uVar3 = __convert_from_v((__locale_struct **)local_48,pcVar5,uVar3 + 1,"%.*Lf");
  }
  local_5c = auStack_40;
  local_48[0] = local_5c;
  __cxx11::wstring::_M_construct((wstring *)local_48,uVar3,L'\0');
  (**(code **)(*(int *)pcVar2 + 0x2c))(pcVar2,pcVar5,pcVar5 + uVar3,local_48[0]);
  uVar4 = local_60;
  uVar3 = local_64;
  piVar6[2] = (int)local_48;
  if (uVar3 == 0) {
    piVar6[1] = param_7;
    *piVar6 = param_6;
    _M_insert<false>(param_1,uVar4,local_58,uStack_54);
  }
  else {
    piVar6[1] = param_7;
    *piVar6 = param_6;
    _M_insert<true>(param_1,uVar4,local_58,uStack_54);
  }
  if (local_48[0] != local_5c) {
    operator_delete(local_48[0]);
  }
  locale::~locale(alStack_4c);
  return param_1;
}
