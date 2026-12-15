// 功能：实现 do_put：设置、写入或发送数据；调用 block、locale::locale、use_facet<std::ctype<wchar_t>>、locale::facet::_S_get_c_locale、__convert_from_v，使用字符串 "%.*Lf"，根据条件分支处理，包含循环遍历。
// 名称：do_put
// 地址：0x41d0fd08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d0fe5e) */
/* std::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double) const */

undefined4
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  ctype *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined8 in_d0;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  char acStack_98 [64];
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
  piVar9 = local_a8;
  pcVar8 = acStack_98;
  local_34[0] = locale::facet::_S_get_c_locale();
  local_a8[0] = 0;
  uVar4 = __convert_from_v((__locale_struct **)local_34,pcVar8,0x40,"%.*Lf");
  if (0x3f < (int)uVar4) {
    iVar7 = -(uVar4 + 8 & 0xfffffff8);
    piVar9 = (int *)((int)local_a8 + iVar7);
    pcVar8 = acStack_98 + iVar7;
    iVar5 = locale::facet::_S_get_c_locale();
    *(undefined8 *)((int)local_a8 + iVar7 + 8) = in_d0;
    *(undefined4 *)((int)local_a8 + iVar7) = 0;
    local_34[0] = iVar5;
    uVar4 = __convert_from_v((__locale_struct **)local_34,pcVar8,uVar4 + 1,"%.*Lf");
  }
  local_58 = aaStack_3c;
  std::wstring::wstring((wstring *)local_34,uVar4,L'\0',local_58);
  if (-1 < *(int *)(local_34[0] + -4)) {
    std::wstring::_M_leak_hard((wstring *)local_34);
  }
  (**(code **)(*(int *)pcVar3 + 0x2c))(pcVar3,pcVar8,pcVar8 + uVar4,local_34[0]);
  uVar2 = local_4c;
  uVar4 = local_50;
  piVar9[2] = (int)local_34;
  if (uVar4 == 0) {
    piVar9[1] = param_7;
    *piVar9 = param_6;
    _M_insert<false>(param_1,uVar2,*local_54,local_54[1]);
  }
  else {
    piVar9[1] = param_7;
    *piVar9 = param_6;
    _M_insert<true>(param_1,uVar2,*local_54,local_54[1]);
  }
  if ((allocator *)(local_34[0] + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_34[0] + -0xc));
    }
  }
  locale::~locale(alStack_38);
  return param_1;
}
