// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert<false>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert<false>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，使用字符串 "%s: __p…
// 名称：_M_insert<false>
// 地址：0x41cd3050
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::__cxx11::string const&) const */

undefined4 *
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert<false>(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
                char param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  ctype *pcVar2;
  uint uVar3;
  char *pcVar4;
  __moneypunct_cache<char,false> *this;
  char cVar5;
  uint uVar6;
  bool bVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  string *psVar12;
  string *psVar11;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined1 local_9c;
  uint local_94;
  char *local_88;
  undefined4 local_64;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_9c = (undefined1)param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  uVar3 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar15 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar15 + uVar3 * 4);
  if (iVar10 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63e88;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0x10) = 0;
    this[0x12] = (__moneypunct_cache<char,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    this[0x43] = (__moneypunct_cache<char,false>)0x0;
    __moneypunct_cache<char,false>::_M_cache(this,(locale *)(param_5 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar3);
    iVar10 = *(int *)(iVar15 + uVar3 * 4);
  }
  pbVar14 = (byte *)*param_7;
  if (*pbVar14 == *(byte *)(iVar10 + 0x38)) {
    iVar15 = param_7[1];
    local_5c = *(undefined4 *)(iVar10 + 0x34);
    if (iVar15 == 0) goto LAB_41cd30e6;
    local_88 = *(char **)(iVar10 + 0x24);
    pbVar14 = pbVar14 + 1;
    local_94 = *(uint *)(iVar10 + 0x28);
  }
  else {
    local_5c = *(undefined4 *)(iVar10 + 0x30);
    iVar15 = param_7[1];
    local_94 = *(uint *)(iVar10 + 0x20);
    local_88 = *(char **)(iVar10 + 0x1c);
  }
  if (pbVar14 < pbVar14 + iVar15) {
    pbVar8 = pbVar14;
    do {
      pbVar9 = pbVar8 + 1;
      if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar8 * 2) << 0x14)) break;
      pbVar8 = pbVar9;
    } while (pbVar14 + iVar15 != pbVar9);
    uVar3 = (int)pbVar8 - (int)pbVar14;
    if (uVar3 != 0) {
      local_54 = 0;
      local_50[0] = local_50[0] & 0xffffff00;
      local_58 = local_50;
      __cxx11::string::reserve((string *)&local_58,uVar3 * 2);
      iVar15 = *(int *)(iVar10 + 0x2c);
      uVar13 = uVar3 - iVar15;
      if (0 < (int)uVar13) {
        uVar13 = uVar13 & ~(iVar15 >> 0x20);
        if (iVar15 < 0) {
          uVar13 = uVar3;
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          __cxx11::string::_M_replace((string *)&local_58,0,local_54,(char *)pbVar14,uVar13);
          iVar15 = *(int *)(iVar10 + 0x2c);
        }
        else {
          __cxx11::string::_M_replace_aux((string *)&local_58,0,local_54,uVar13 << 1,'\0');
          pcVar4 = __add_grouping<char>
                             ((char *)local_58,*(char *)(iVar10 + 0x12),*(char **)(iVar10 + 8),
                              *(uint *)(iVar10 + 0xc),(char *)pbVar14,(char *)(pbVar14 + uVar13));
          if (local_54 < (uint)((int)pcVar4 - (int)local_58)) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase");
          }
          *pcVar4 = '\0';
          iVar15 = *(int *)(iVar10 + 0x2c);
          local_54 = (int)pcVar4 - (int)local_58;
        }
      }
      uVar16 = local_54;
      if (0 < iVar15) {
        uVar17 = local_54 + 1;
        uVar1 = *(undefined1 *)(iVar10 + 0x11);
        if (local_58 == local_50) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = local_50[0];
        }
        if (uVar6 < uVar17) {
          __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
        }
        *(undefined1 *)((int)local_58 + uVar16) = uVar1;
        *(undefined1 *)((int)local_58 + uVar17) = 0;
        local_54 = uVar17;
        if ((int)uVar13 < 0) {
          __cxx11::string::_M_replace_aux
                    ((string *)&local_58,uVar17,0,-uVar13,*(char *)(iVar10 + 0x39));
          if (0x3fffffff - local_54 < uVar3) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
        }
        else {
          uVar3 = *(uint *)(iVar10 + 0x2c);
          pbVar14 = pbVar14 + uVar13;
          if (0x3fffffff - uVar17 < uVar3) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
        }
        __cxx11::string::_M_append((string *)&local_58,(char *)pbVar14,uVar3);
      }
      uVar3 = *(uint *)(param_5 + 0xc) & 0xb0;
      uVar13 = local_94 + local_54;
      if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
        uVar13 = uVar13 + *(int *)(iVar10 + 0x18);
      }
      local_3c = 0;
      local_38[0] = local_38[0] & 0xffffff00;
      local_40 = local_38;
      __cxx11::string::reserve((string *)&local_40,uVar13 << 1);
      uVar16 = *(uint *)(param_5 + 8);
      bVar7 = uVar13 < uVar16 && uVar3 == 0x10;
      psVar12 = (string *)&local_5c;
      do {
        uVar17 = local_3c;
        psVar11 = psVar12 + 1;
        switch(*psVar12) {
        case (string)0x0:
          if (bVar7) {
LAB_41cd32dc:
            __cxx11::string::_M_replace_aux((string *)&local_40,local_3c,0,uVar16 - uVar13,param_6);
          }
          break;
        case (string)0x1:
          if (bVar7) goto LAB_41cd32dc;
          if (local_40 == local_38) {
            uVar6 = 0xf;
          }
          else {
            uVar6 = local_38[0];
          }
          if (uVar6 < local_3c + 1) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          cVar5 = param_6;
LAB_41cd3270:
          local_3c = uVar17 + 1;
          *(char *)((int)local_40 + uVar17) = cVar5;
          *(undefined1 *)((int)local_40 + local_3c) = 0;
          break;
        case (string)0x2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            if (0x3fffffff - local_3c < *(uint *)(iVar10 + 0x18)) {
                    /* WARNING: Subroutine does not return */
              __throw_length_error("basic_string::append");
            }
            __cxx11::string::_M_append
                      ((string *)&local_40,*(char **)(iVar10 + 0x14),*(uint *)(iVar10 + 0x18));
          }
          break;
        case (string)0x3:
          if (local_94 != 0) {
            cVar5 = *local_88;
            if (local_40 == local_38) {
              uVar6 = 0xf;
            }
            else {
              uVar6 = local_38[0];
            }
            if (uVar6 < local_3c + 1) {
              __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
            }
            goto LAB_41cd3270;
          }
          break;
        case (string)0x4:
          __cxx11::string::_M_append((string *)&local_40,(char *)local_58,local_54);
        }
        psVar12 = psVar11;
      } while (psVar11 != (string *)&local_58);
      uVar13 = local_3c;
      if (1 < local_94) {
        if (0x3fffffff - local_3c < local_94 - 1) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append((string *)&local_40,local_88 + 1,local_94 - 1);
        uVar13 = local_3c;
      }
      local_3c = uVar13;
      if (uVar13 < uVar16) {
        if (uVar3 == 0x20) {
          __cxx11::string::_M_replace_aux((string *)&local_40,uVar13,0,uVar16 - uVar13,param_6);
          uVar13 = uVar16;
        }
        else {
          __cxx11::string::_M_replace_aux((string *)&local_40,0,0,uVar16 - uVar13,param_6);
          uVar13 = uVar16;
        }
      }
      if (((param_4 & 0xff) == 0) &&
         (uVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_40,uVar13), uVar3 != uVar13)) {
        local_9c = 1;
      }
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
    }
  }
LAB_41cd30e6:
  local_64 = CONCAT31((int3)(param_4 >> 8),local_9c);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_64;
  return param_1;
}
