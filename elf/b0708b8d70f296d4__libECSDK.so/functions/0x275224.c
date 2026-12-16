// 功能：实现 do_put：设置、写入或发送数据；调用 locale::locale、use_facet<std::ctype<wchar_t>>、locale::facet::_S_get_c_locale、__convert_from_v、std::wstring::wstring，使用字符串 "%.*Lf"，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x275224
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double) const */

undefined4
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  ctype *pcVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 in_d0;
  undefined4 local_b0 [2];
  undefined8 local_a8;
  char acStack_a0 [72];
  allocator *local_58;
  undefined4 *local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  allocator aaStack_3c [4];
  locale alStack_38 [4];
  int local_34 [2];

  local_54 = &local_48;
  local_50 = (uint)param_5;
  local_4c = param_2;
  local_48 = param_3;
  uStack_44 = param_4;
  locale::locale(alStack_38,(locale *)(param_6 + 0x6c));
  pcVar3 = use_facet<std::ctype<wchar_t>>(alStack_38);
  piVar6 = local_b0;
  pcVar5 = acStack_a0;
  local_34[0] = locale::facet::_S_get_c_locale();
  local_b0[0] = 0;
  uVar4 = __convert_from_v((__locale_struct **)local_34,pcVar5,0x40,"%.*Lf");
  if (0x3f < (int)uVar4) {
    iVar1 = -(uVar4 + 0xf & 0xfffffff8);
    piVar6 = (int *)((int)local_b0 + iVar1);
    pcVar5 = acStack_a0 + iVar1;
    local_34[0] = locale::facet::_S_get_c_locale();
    *(undefined4 *)((int)local_b0 + iVar1) = 0;
    *(undefined8 *)((int)local_b0 + iVar1 + 8) = in_d0;
    uVar4 = __convert_from_v((__locale_struct **)local_34,pcVar5,uVar4 + 1,"%.*Lf");
  }
  local_58 = aaStack_3c;
  std::wstring::wstring((wstring *)local_34,uVar4,L'\0',local_58);
  if (-1 < *(int *)(local_34[0] + -4)) {
    std::wstring::_M_leak_hard((wstring *)local_34);
  }
  (**(code **)(*(int *)pcVar3 + 0x2c))(pcVar3,pcVar5,pcVar5 + uVar4,local_34[0]);
  uVar4 = local_50;
  piVar6[2] = (int)local_34;
  uVar2 = local_4c;
  if (uVar4 == 0) {
    piVar6[1] = param_7;
    *piVar6 = param_6;
    _M_insert<false>(param_1,uVar2,*local_54,local_54[1]);
  }
  else {
    piVar6[1] = param_7;
    *piVar6 = param_6;
    _M_insert<true>(param_1,uVar2,*local_54,local_54[1]);
  }
  if ((undefined1 *)(local_34[0] + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_00271578((undefined1 *)(local_34[0] + -0xc),local_58);
  }
  locale::~locale(alStack_38);
  return param_1;
}
