// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert<false>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert<false>、use_facet<std::ctype<wchar_t>>、operator、std::wstring::reserve…
// 名称：_M_insert<false>
// 地址：0x274ee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::wstring const&) const */

undefined4 *
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                wchar_t param_6,undefined4 *param_7)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  uint uVar6;
  wchar_t wVar7;
  wchar_t wVar8;
  uint uVar9;
  wchar_t *pwVar10;
  uint uVar11;
  uint local_68;
  wchar_t *local_58;
  undefined4 local_44;
  __use_cache<std::__moneypunct_cache<wchar_t,false>> a_Stack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  wchar_t *local_30;
  int local_2c [2];

  local_44._0_1_ = (char)param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  iVar3 = __use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()
                    (a_Stack_3c,(locale *)(param_5 + 0x6c));
  pwVar10 = (wchar_t *)*param_7;
  if (*pwVar10 == *(wchar_t *)(iVar3 + 0x40)) {
    local_58 = *(wchar_t **)(iVar3 + 0x2c);
    wVar8 = pwVar10[-3];
    local_34 = *(undefined4 *)(iVar3 + 0x3c);
    local_68 = *(uint *)(iVar3 + 0x30);
    if (wVar8 != L'\0') {
      pwVar10 = pwVar10 + 1;
    }
  }
  else {
    local_34 = *(undefined4 *)(iVar3 + 0x38);
    local_58 = *(wchar_t **)(iVar3 + 0x24);
    wVar8 = pwVar10[-3];
    local_68 = *(uint *)(iVar3 + 0x28);
  }
  iVar4 = (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2,0x800,pwVar10,pwVar10 + wVar8);
  uVar6 = iVar4 - (int)pwVar10 >> 2;
  if (uVar6 != 0) {
    local_30 = (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
    std::wstring::reserve((wstring *)&local_30,uVar6 << 1);
    iVar4 = *(int *)(iVar3 + 0x34);
    uVar11 = uVar6 - iVar4;
    if (0 < (int)uVar11) {
      uVar11 = uVar11 & ~(iVar4 >> 0x20);
      if (iVar4 < 0) {
        uVar11 = uVar6;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        std::wstring::assign((wstring *)&local_30,pwVar10,uVar11);
        iVar4 = *(int *)(iVar3 + 0x34);
      }
      else {
        std::wstring::_M_replace_aux((wstring *)&local_30,0,local_30[-3],uVar11 << 1,L'\0');
        if (L'\xffffffff' < local_30[-1]) {
          std::wstring::_M_leak_hard((wstring *)&local_30);
        }
        pwVar5 = __add_grouping<wchar_t>
                           (local_30,*(wchar_t *)(iVar3 + 0x18),*(char **)(iVar3 + 8),
                            *(uint *)(iVar3 + 0xc),pwVar10,pwVar10 + uVar11);
        if (L'\xffffffff' < local_30[-1]) {
          std::wstring::_M_leak_hard((wstring *)&local_30);
        }
        wVar7 = local_30[-3];
        wVar8 = (int)pwVar5 - (int)local_30 >> 2;
        if ((uint)wVar7 < (uint)wVar8) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                     wVar8,wVar7);
        }
        std::wstring::_M_mutate((wstring *)&local_30,wVar8,wVar7 - wVar8,0);
        iVar4 = *(int *)(iVar3 + 0x34);
      }
    }
    if (0 < iVar4) {
      std::wstring::push_back((wstring *)&local_30,*(wchar_t *)(iVar3 + 0x14));
      if ((int)uVar11 < 0) {
        std::wstring::append((wstring *)&local_30,-uVar11,*(wchar_t *)(iVar3 + 0x44));
        std::wstring::append((wstring *)&local_30,pwVar10,uVar6);
      }
      else {
        std::wstring::append((wstring *)&local_30,pwVar10 + uVar11,*(uint *)(iVar3 + 0x34));
      }
    }
    uVar6 = *(uint *)(param_5 + 0xc) & 0xb0;
    uVar11 = local_68 + local_30[-3];
    if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
      uVar11 = uVar11 + *(int *)(iVar3 + 0x20);
    }
    local_2c[0] = 0x375bb4;
    std::wstring::reserve((wstring *)local_2c,uVar11 << 1);
    iVar4 = 0;
    uVar9 = *(uint *)(param_5 + 8);
    bVar1 = uVar11 < uVar9 && uVar6 == 0x10;
    do {
      switch(auStack_38[iVar4 + 4]) {
      case 0:
        if (bVar1) {
LAB_002750dc:
          std::wstring::append((wstring *)local_2c,uVar9 - uVar11,param_6);
        }
        break;
      case 1:
        if (bVar1) goto LAB_002750dc;
        std::wstring::push_back((wstring *)local_2c,param_6);
        break;
      case 2:
        if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
          std::wstring::append
                    ((wstring *)local_2c,*(wchar_t **)(iVar3 + 0x1c),*(uint *)(iVar3 + 0x20));
        }
        break;
      case 3:
        if (local_68 != 0) {
          std::wstring::push_back((wstring *)local_2c,*local_58);
        }
        break;
      case 4:
        std::wstring::append((wstring *)local_2c,(wstring *)&local_30);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    if (local_68 < 2) {
      uVar11 = *(uint *)(local_2c[0] + -0xc);
    }
    else {
      std::wstring::append((wstring *)local_2c,local_58 + 1,local_68 - 1);
      uVar11 = *(uint *)(local_2c[0] + -0xc);
    }
    if (uVar11 < uVar9) {
      if (uVar6 == 0x20) {
        std::wstring::append((wstring *)local_2c,uVar9 - uVar11,param_6);
        uVar11 = uVar9;
      }
      else {
        std::wstring::_M_replace_aux((wstring *)local_2c,0,0,uVar9 - uVar11,param_6);
        uVar11 = uVar9;
      }
    }
    if (((char)local_44 == '\0') &&
       (uVar6 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar6)) {
      local_44._0_1_ = '\x01';
    }
    if ((undefined1 *)(local_2c[0] + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00271578((undefined1 *)(local_2c[0] + -0xc),auStack_38);
    }
    if (local_30 + -3 != (wchar_t *)std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00271578(local_30 + -3,auStack_38);
    }
  }
  local_44._1_3_ = (undefined3)((uint)param_4 >> 8);
  *param_1 = param_3;
  param_1[1] = local_44;
  *(undefined4 *)(param_5 + 8) = 0;
  return param_1;
}
