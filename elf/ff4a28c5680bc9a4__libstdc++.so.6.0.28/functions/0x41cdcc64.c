// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert<false>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operator_new…
// 名称：_M_insert<false>
// 地址：0x41cdcc64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::__cxx11::wstring const&) const */

undefined4 *
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
                wchar_t param_6,undefined4 *param_7)

{
  wchar_t wVar1;
  uint uVar2;
  ctype *pcVar3;
  uint uVar4;
  wchar_t *pwVar5;
  __moneypunct_cache<wchar_t,false> *this;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  wchar_t wVar9;
  wchar_t wVar10;
  wchar_t wVar11;
  bool bVar12;
  int iVar13;
  wstring *pwVar15;
  wstring *pwVar14;
  wchar_t *pwVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 local_98;
  uint local_90;
  uint *local_84;
  undefined4 local_64;
  undefined4 local_5c;
  wchar_t *local_58;
  wchar_t local_54;
  wchar_t local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_98 = (undefined1)param_4;
  pcVar3 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  uVar4 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar19 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar13 = *(int *)(iVar19 + uVar4 * 4);
  if (iVar13 == 0) {
    this = operator_new(0x70);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63ea8;
    this[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
    this[0x6c] = (__moneypunct_cache<wchar_t,false>)0x0;
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_5 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar4);
    iVar13 = *(int *)(iVar19 + uVar4 * 4);
  }
  pwVar16 = (wchar_t *)*param_7;
  if (*pwVar16 == *(wchar_t *)(iVar13 + 0x40)) {
    local_84 = *(uint **)(iVar13 + 0x2c);
    local_5c = *(undefined4 *)(iVar13 + 0x3c);
    iVar19 = param_7[1];
    local_90 = *(uint *)(iVar13 + 0x30);
    if (iVar19 != 0) {
      pwVar16 = pwVar16 + 1;
    }
  }
  else {
    local_5c = *(undefined4 *)(iVar13 + 0x38);
    local_84 = *(uint **)(iVar13 + 0x24);
    iVar19 = param_7[1];
    local_90 = *(uint *)(iVar13 + 0x28);
  }
  iVar19 = (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3,0x800,pwVar16,pwVar16 + iVar19);
  uVar4 = iVar19 - (int)pwVar16 >> 2;
  if (uVar4 != 0) {
    local_54 = L'\0';
    local_50[0] = L'\0';
    local_58 = local_50;
    __cxx11::wstring::reserve((wstring *)&local_58,uVar4 << 1);
    iVar19 = *(int *)(iVar13 + 0x34);
    uVar17 = uVar4 - iVar19;
    if (0 < (int)uVar17) {
      uVar17 = uVar17 & ~(iVar19 >> 0x20);
      if (iVar19 < 0) {
        uVar17 = uVar4;
      }
      if (*(int *)(iVar13 + 0xc) == 0) {
        __cxx11::wstring::_M_replace((wstring *)&local_58,0,local_54,pwVar16,uVar17);
        iVar19 = *(int *)(iVar13 + 0x34);
      }
      else {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_58,0,local_54,uVar17 << 1,L'\0');
        pwVar5 = __add_grouping<wchar_t>
                           (local_58,*(wchar_t *)(iVar13 + 0x18),*(char **)(iVar13 + 8),
                            *(uint *)(iVar13 + 0xc),pwVar16,pwVar16 + uVar17);
        wVar1 = (int)pwVar5 - (int)local_58 >> 2;
        if ((uint)local_54 < (uint)wVar1) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase")
          ;
        }
        *pwVar5 = L'\0';
        iVar19 = *(int *)(iVar13 + 0x34);
        local_54 = wVar1;
      }
    }
    wVar1 = local_54;
    if (0 < iVar19) {
      wVar9 = local_54 + L'\x01';
      wVar10 = *(wchar_t *)(iVar13 + 0x14);
      if (local_58 == local_50) {
        wVar11 = L'\x03';
      }
      else {
        wVar11 = local_50[0];
      }
      if ((uint)wVar11 < (uint)wVar9) {
        __cxx11::wstring::_M_mutate((wstring *)&local_58,local_54,0,(wchar_t *)0x0,1);
      }
      local_58[wVar1] = wVar10;
      local_58[wVar1 + L'\x01'] = L'\0';
      local_54 = wVar9;
      if ((int)uVar17 < 0) {
        __cxx11::wstring::_M_replace_aux
                  ((wstring *)&local_58,wVar9,0,-uVar17,*(wchar_t *)(iVar13 + 0x44));
        if ((uint)(0xfffffffU - local_54) < uVar4) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
      }
      else {
        uVar4 = *(uint *)(iVar13 + 0x34);
        pwVar16 = pwVar16 + uVar17;
        if ((uint)(0xfffffffU - wVar9) < uVar4) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
      }
      __cxx11::wstring::_M_append((wstring *)&local_58,pwVar16,uVar4);
    }
    uVar4 = *(uint *)(param_5 + 0xc) & 0xb0;
    uVar17 = local_54 + local_90;
    if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
      uVar17 = uVar17 + *(int *)(iVar13 + 0x20);
    }
    local_3c = 0;
    local_38[0] = 0;
    local_40 = local_38;
    __cxx11::wstring::reserve((wstring *)&local_40,uVar17 << 1);
    uVar18 = *(uint *)(param_5 + 8);
    bVar12 = uVar17 < uVar18 && uVar4 == 0x10;
    pwVar15 = (wstring *)&local_5c;
    do {
      uVar2 = local_3c;
      pwVar14 = pwVar15 + 1;
      switch(*pwVar15) {
      case (wstring)0x0:
        if (bVar12) {
LAB_41cdcee8:
          __cxx11::wstring::_M_replace_aux((wstring *)&local_40,local_3c,0,uVar18 - uVar17,param_6);
        }
        break;
      case (wstring)0x1:
        if (bVar12) goto LAB_41cdcee8;
        uVar6 = local_3c + 1;
        if (local_40 == local_38) {
          uVar7 = 3;
        }
        else {
          uVar7 = local_38[0];
        }
        if (uVar7 < local_3c + 1) {
          __cxx11::wstring::_M_mutate((wstring *)&local_40,local_3c,0,(wchar_t *)0x0,1);
        }
        local_40[uVar2] = param_6;
        local_3c = uVar6;
        local_40[uVar2 + 1] = 0;
        break;
      case (wstring)0x2:
        if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
          if (0xfffffff - local_3c < *(uint *)(iVar13 + 0x20)) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
          __cxx11::wstring::_M_append
                    ((wstring *)&local_40,*(wchar_t **)(iVar13 + 0x1c),*(uint *)(iVar13 + 0x20));
        }
        break;
      case (wstring)0x3:
        if (local_90 != 0) {
          uVar6 = local_3c + 1;
          uVar7 = *local_84;
          if (local_40 == local_38) {
            uVar8 = 3;
          }
          else {
            uVar8 = local_38[0];
          }
          if (uVar8 < local_3c + 1) {
            __cxx11::wstring::_M_mutate((wstring *)&local_40,local_3c,0,(wchar_t *)0x0,1);
          }
          local_40[uVar2] = uVar7;
          local_3c = uVar6;
          local_40[uVar2 + 1] = 0;
        }
        break;
      case (wstring)0x4:
        __cxx11::wstring::_M_append((wstring *)&local_40,local_58,local_54);
      }
      pwVar15 = pwVar14;
    } while (pwVar14 != (wstring *)&local_58);
    uVar17 = local_3c;
    if (1 < local_90) {
      if (0xfffffff - local_3c < local_90 - 1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::wstring::_M_append((wstring *)&local_40,(wchar_t *)(local_84 + 1),local_90 - 1);
      uVar17 = local_3c;
    }
    local_3c = uVar17;
    if (uVar17 < uVar18) {
      if (uVar4 == 0x20) {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_40,uVar17,0,uVar18 - uVar17,param_6);
        uVar17 = uVar18;
      }
      else {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_40,0,0,uVar18 - uVar17,param_6);
        uVar17 = uVar18;
      }
    }
    if (((param_4 & 0xff) == 0) &&
       (uVar4 = (**(code **)(*param_3 + 0x30))(param_3,local_40,uVar17), uVar4 != uVar17)) {
      local_98 = 1;
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  local_64 = CONCAT31((int3)(param_4 >> 8),local_98);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_64;
  return param_1;
}
