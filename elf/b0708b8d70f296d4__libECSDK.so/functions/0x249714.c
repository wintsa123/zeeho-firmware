// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert<false>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operator_new…
// 名称：_M_insert<false>
// 地址：0x249714
// 组件：libECSDK.so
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
  uint uVar1;
  ctype *pcVar2;
  uint uVar3;
  wchar_t *pwVar4;
  __moneypunct_cache<wchar_t,false> *this;
  wchar_t wVar5;
  uint uVar6;
  wchar_t wVar7;
  wchar_t wVar8;
  bool bVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  wchar_t wVar15;
  undefined1 local_94;
  uint local_8c;
  wchar_t *local_80;
  uint local_70;
  undefined4 local_64;
  undefined4 local_5c;
  wchar_t *local_58;
  wchar_t local_54;
  wchar_t local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_94 = (undefined1)param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0x6c));
  uVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar13 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar13 + uVar3 * 4);
  if (iVar10 == 0) {
    this = operator_new(0x70);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_003281a8;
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
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar3);
    iVar10 = *(int *)(iVar13 + uVar3 * 4);
  }
  pwVar11 = (wchar_t *)*param_7;
  if (*pwVar11 == *(wchar_t *)(iVar10 + 0x40)) {
    local_80 = *(wchar_t **)(iVar10 + 0x2c);
    local_5c = *(undefined4 *)(iVar10 + 0x3c);
    local_8c = *(uint *)(iVar10 + 0x30);
    if (param_7[1] != 0) {
      pwVar11 = pwVar11 + 1;
    }
  }
  else {
    local_80 = *(wchar_t **)(iVar10 + 0x24);
    local_5c = *(undefined4 *)(iVar10 + 0x38);
    local_8c = *(uint *)(iVar10 + 0x28);
  }
  iVar13 = (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2,0x800,pwVar11,pwVar11 + param_7[1]);
  uVar3 = iVar13 - (int)pwVar11 >> 2;
  if (uVar3 != 0) {
    local_54 = L'\0';
    local_50[0] = L'\0';
    local_58 = local_50;
    __cxx11::wstring::reserve((wstring *)&local_58,uVar3 << 1);
    iVar13 = *(int *)(iVar10 + 0x34);
    uVar12 = uVar3 - iVar13;
    wVar5 = local_54;
    if (0 < (int)uVar12) {
      uVar12 = uVar12 & ~(iVar13 >> 0x20);
      if (iVar13 < 0) {
        uVar12 = uVar3;
      }
      if (*(int *)(iVar10 + 0xc) == 0) {
        __cxx11::wstring::_M_replace((wstring *)&local_58,0,local_54,pwVar11,uVar12);
        iVar13 = *(int *)(iVar10 + 0x34);
        wVar5 = local_54;
      }
      else {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_58,0,local_54,uVar12 << 1,L'\0');
        pwVar4 = __add_grouping<wchar_t>
                           (local_58,*(wchar_t *)(iVar10 + 0x18),*(char **)(iVar10 + 8),
                            *(uint *)(iVar10 + 0xc),pwVar11,pwVar11 + uVar12);
        wVar5 = (int)pwVar4 - (int)local_58 >> 2;
        if ((uint)local_54 < (uint)wVar5) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase")
          ;
        }
        *pwVar4 = L'\0';
        iVar13 = *(int *)(iVar10 + 0x34);
      }
    }
    local_54 = wVar5;
    if (0 < iVar13) {
      wVar7 = *(wchar_t *)(iVar10 + 0x14);
      wVar15 = wVar5 + L'\x01';
      if (local_58 == local_50) {
        wVar8 = L'\x03';
      }
      else {
        wVar8 = local_50[0];
      }
      if ((uint)wVar8 < (uint)wVar15) {
        __cxx11::wstring::_M_mutate((wstring *)&local_58,wVar5,0,(wchar_t *)0x0,1);
      }
      local_58[wVar5] = wVar7;
      local_58[wVar5 + L'\x01'] = L'\0';
      local_54 = wVar15;
      if ((int)uVar12 < 0) {
        __cxx11::wstring::_M_replace_aux
                  ((wstring *)&local_58,wVar15,0,-uVar12,*(wchar_t *)(iVar10 + 0x44));
        if ((uint)(0x1fffffffU - local_54) < uVar3) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
      }
      else {
        uVar3 = *(uint *)(iVar10 + 0x34);
        pwVar11 = pwVar11 + uVar12;
        if ((uint)(0x1fffffffU - wVar15) < uVar3) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
      }
      __cxx11::wstring::_M_append((wstring *)&local_58,pwVar11,uVar3);
    }
    uVar12 = local_54 + local_8c;
    uVar3 = *(uint *)(param_5 + 0xc) & 0xb0;
    if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
      uVar12 = uVar12 + *(int *)(iVar10 + 0x20);
    }
    local_3c = 0;
    local_38[0] = 0;
    local_40 = local_38;
    __cxx11::wstring::reserve((wstring *)&local_40,uVar12 << 1);
    iVar13 = 0;
    uVar14 = *(uint *)(param_5 + 8);
    bVar9 = uVar12 < uVar14 && uVar3 == 0x10;
    do {
      uVar1 = local_3c;
      switch(*(undefined1 *)((int)local_50 + iVar13 + -0xc)) {
      case 0:
        if (bVar9) {
          __cxx11::wstring::_M_replace_aux((wstring *)&local_40,local_3c,0,uVar14 - uVar12,param_6);
        }
        break;
      case 1:
        if (bVar9) {
          __cxx11::wstring::_M_replace_aux((wstring *)&local_40,local_3c,0,uVar14 - uVar12,param_6);
        }
        else {
          if (local_40 == local_38) {
            uVar6 = 3;
          }
          else {
            uVar6 = local_38[0];
          }
          if (uVar6 < local_3c + 1) {
            __cxx11::wstring::_M_mutate((wstring *)&local_40,local_3c,0,(wchar_t *)0x0,1);
          }
          wVar5 = param_6;
LAB_0024997a:
          local_70 = uVar1 + 1;
          local_40[uVar1] = wVar5;
          local_3c = local_70;
          (local_40 + uVar1)[1] = 0;
        }
        break;
      case 2:
        if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
          if (0x1fffffff - local_3c < *(uint *)(iVar10 + 0x20)) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
          __cxx11::wstring::_M_append
                    ((wstring *)&local_40,*(wchar_t **)(iVar10 + 0x1c),*(uint *)(iVar10 + 0x20));
        }
        break;
      case 3:
        if (local_8c != 0) {
          wVar5 = *local_80;
          if (local_40 == local_38) {
            uVar6 = 3;
          }
          else {
            uVar6 = local_38[0];
          }
          if (uVar6 < local_3c + 1) {
            __cxx11::wstring::_M_mutate((wstring *)&local_40,local_3c,0,(wchar_t *)0x0,1);
          }
          goto LAB_0024997a;
        }
        break;
      case 4:
        __cxx11::wstring::_M_append((wstring *)&local_40,local_58,local_54);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 4);
    if (1 < local_8c) {
      if (0x1fffffff - local_3c < local_8c - 1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::wstring::_M_append((wstring *)&local_40,local_80 + 1,local_8c - 1);
    }
    uVar12 = local_3c;
    if (local_3c < uVar14) {
      uVar12 = uVar14;
      if (uVar3 == 0x20) {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_40,local_3c,0,uVar14 - local_3c,param_6);
      }
      else {
        __cxx11::wstring::_M_replace_aux((wstring *)&local_40,0,0,uVar14 - local_3c,param_6);
      }
    }
    if (((param_4 & 0xff) == 0) &&
       (uVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_40,uVar12), uVar12 != uVar3)) {
      local_94 = 1;
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  local_64 = CONCAT31((int3)(param_4 >> 8),local_94);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_64;
  return param_1;
}
