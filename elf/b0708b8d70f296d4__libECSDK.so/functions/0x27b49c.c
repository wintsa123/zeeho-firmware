// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract<false>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract<false>、use_facet<std::ctype<wchar_t>>、operator、std::string::res…
// 名称：_M_extract<false>
// 地址：0x27b49c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined4 *
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                 int param_6,int param_7,uint *param_8,string *param_9)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  wchar_t *pwVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  locale *plVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  wchar_t wVar17;
  bool bVar18;
  uint local_68;
  uint local_58;
  int local_50;
  int *local_48;
  wchar_t local_44;
  __use_cache<std::__moneypunct_cache<wchar_t,false>> a_Stack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  plVar11 = (locale *)(param_7 + 0x6c);
  local_48 = param_3;
  local_44 = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>(plVar11);
  iVar3 = __use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()(a_Stack_3c,plVar11);
  if (*(int *)(iVar3 + 0x28) == 0) {
    local_58 = 0;
  }
  else {
    local_58 = (uint)(*(int *)(iVar3 + 0x30) != 0);
  }
  local_34 = 0x375b94;
  if (*(char *)(iVar3 + 0x10) != '\0') {
    std::string::reserve((string *)&local_34,0x20);
  }
  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  std::string::reserve((string *)&local_30,0x20);
  local_2c = *(undefined4 *)(iVar3 + 0x3c);
  uVar13 = 0;
  iVar14 = 1;
  iVar12 = 0;
  local_50 = 0;
  local_68 = 0;
  bVar1 = false;
  do {
    switch(auStack_38[iVar14 + 0xb]) {
    case 0:
      uVar4 = 1;
      goto LAB_0027b558;
    case 1:
      iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                         (istreambuf_iterator *)&param_5);
      if (iVar9 == 0) {
        uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
        uVar4 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,uVar5);
        if (uVar4 != 0) {
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
          goto LAB_0027b558;
        }
      }
      uVar4 = 0;
LAB_0027b558:
      if (iVar14 == 4) goto LAB_0027b55e;
      while( true ) {
        iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                           (istreambuf_iterator *)&param_5);
        iVar9 = iVar12;
        if (iVar6 != 0) break;
        uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
        iVar6 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,uVar5);
        if (iVar6 == 0) break;
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      }
LAB_0027b630:
      iVar12 = iVar9;
      uVar16 = (uVar4 ^ 1) & 0xff;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_68 < 2 && iVar14 != 1)) {
        if (iVar14 != 2) {
          if (iVar14 != 3) goto LAB_0027b6b4;
          if (local_2c._3_1_ != '\x04') {
            if (local_2c._3_1_ == '\x03') {
              uVar16 = local_58;
            }
            else {
              uVar16 = 0;
            }
            if (uVar16 == 0) goto LAB_0027b648;
          }
          goto LAB_0027b828;
        }
        if (((local_58 != 0) || ((char)local_2c == '\x03')) || (local_2c._2_1_ == '\x01'))
        goto LAB_0027b828;
        goto LAB_0027b648;
      }
LAB_0027b828:
      uVar4 = *(uint *)(iVar3 + 0x20);
      uVar16 = 0;
      while( true ) {
        uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                           (istreambuf_iterator *)&param_5);
        if (uVar16 < uVar4) {
          uVar8 = (uVar8 ^ 1) & 1;
        }
        else {
          uVar8 = 0;
        }
        if ((uVar8 == 0) ||
           (iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48),
           *(int *)(*(int *)(iVar3 + 0x1c) + uVar16 * 4) != iVar9)) break;
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
        uVar16 = uVar16 + 1;
      }
      if (uVar16 == uVar4) goto switchD_0027b54c_default;
      if (uVar16 == 0) {
        bVar18 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        uVar4 = (uint)bVar18;
        uVar16 = (uint)!bVar18;
        break;
      }
      goto LAB_0027b5ba;
    case 3:
      if (*(int *)(iVar3 + 0x28) == 0) {
        if (*(int *)(iVar3 + 0x30) != 0) {
LAB_0027b934:
          iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                             (istreambuf_iterator *)&param_5);
          if ((iVar9 == 0) &&
             (iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48
                                ), **(int **)(iVar3 + 0x2c) == iVar9)) {
            local_68 = *(uint *)(iVar3 + 0x30);
            istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
            uVar4 = 1;
            bVar1 = true;
            uVar16 = 0;
            break;
          }
          if ((*(int *)(iVar3 + 0x28) != 0) && (*(int *)(iVar3 + 0x30) == 0)) goto LAB_0027b8ca;
        }
LAB_0027b6c8:
        uVar4 = local_58 ^ 1;
        uVar16 = local_58;
      }
      else {
        iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                           (istreambuf_iterator *)&param_5);
        if ((iVar9 == 0) &&
           (iVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48),
           **(int **)(iVar3 + 0x24) == iVar9)) {
          local_68 = *(uint *)(iVar3 + 0x28);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
LAB_0027b6b4:
          uVar16 = 0;
          uVar4 = 1;
        }
        else {
          if (*(int *)(iVar3 + 0x30) != 0) goto LAB_0027b934;
          if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0027b6c8;
LAB_0027b8ca:
          uVar16 = 0;
          uVar4 = 1;
          bVar1 = true;
        }
      }
      break;
    case 4:
      uVar16 = uVar13;
      if (local_48 == (int *)0x0) goto LAB_0027b772;
LAB_0027b656:
      iVar9 = iVar12;
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar17 = *(wchar_t *)local_48[2];
        }
        else {
          wVar17 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar17 == L'\xffffffff') {
          local_48 = (int *)0x0;
          goto LAB_0027b772;
        }
        local_44 = wVar17;
        if (param_5 == (int *)0x0) goto LAB_0027b702;
      }
      else {
        uVar13 = uVar16;
        wVar17 = local_44;
        if (param_5 == (int *)0x0) goto LAB_0027b730;
      }
      if (param_6 == -1) {
        piVar15 = (int *)param_5[2];
        bVar18 = false;
        if ((int *)param_5[3] <= piVar15) goto LAB_0027b788;
        do {
          iVar6 = *piVar15;
          while( true ) {
            if (iVar6 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar6;
            }
            iVar9 = iVar12;
            if ((iVar6 == -1) == bVar18) goto LAB_0027b66e;
LAB_0027b702:
            do {
              iVar9 = iVar12;
              uVar13 = uVar16;
              wVar17 = L'\xffffffff';
              if (local_48 != (int *)0x0) {
                wVar17 = local_44;
                if (local_44 == L'\xffffffff') {
                  if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                    wVar17 = *(wchar_t *)local_48[2];
                  }
                  else {
                    wVar17 = (**(code **)(*local_48 + 0x24))();
                  }
                  if (wVar17 == L'\xffffffff') {
                    local_48 = (int *)0x0;
                  }
                  else {
                    local_44 = wVar17;
                  }
                }
              }
LAB_0027b730:
              pwVar7 = wmemchr((wchar_t *)(iVar3 + 0x44),wVar17,10);
              if (pwVar7 == (wchar_t *)0x0) {
                uVar16 = uVar13;
                if (*(wchar_t *)(iVar3 + 0x14) != wVar17) {
                  uVar16 = 1;
                }
                if (uVar16 == 0) {
                  if (*(int *)(iVar3 + 0x34) < 1) goto LAB_0027b66e;
                  uVar13 = 1;
                  iVar12 = 0;
                  local_50 = iVar9;
                }
                else {
                  uVar4 = uVar16;
                  if (*(byte *)(iVar3 + 0x10) == 0) goto LAB_0027b670;
                  if (*(wchar_t *)(iVar3 + 0x18) != wVar17) {
                    uVar4 = (uint)*(byte *)(iVar3 + 0x10);
                    goto LAB_0027b670;
                  }
                  if (uVar13 != 0) {
                    uVar4 = uVar13;
                    goto LAB_0027b670;
                  }
                  if (iVar9 == 0) {
                    uVar4 = 0;
                    goto LAB_0027b670;
                  }
                  std::string::push_back((string *)&local_34,(char)iVar9);
                  iVar12 = 0;
                }
              }
              else {
                std::string::push_back
                          ((string *)&local_30,
                           *(char *)(money_base::_S_atoms + ((int)pwVar7 - (iVar3 + 0x40) >> 2)));
                iVar12 = iVar9 + 1;
              }
              uVar16 = uVar13;
              if (local_48 != (int *)0x0) {
                if ((uint)local_48[2] < (uint)local_48[3]) {
                  local_48[2] = local_48[2] + 4;
                }
                else {
                  (**(code **)(*local_48 + 0x28))();
                }
                local_44 = L'\xffffffff';
                if (local_48 != (int *)0x0) goto LAB_0027b656;
              }
LAB_0027b772:
              iVar9 = iVar12;
              if (param_5 == (int *)0x0) goto LAB_0027b66e;
              bVar18 = true;
            } while (param_6 != -1);
            piVar15 = (int *)param_5[2];
            if (piVar15 < (int *)param_5[3]) break;
LAB_0027b788:
            iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
          }
        } while( true );
      }
LAB_0027b66e:
      uVar4 = 1;
      uVar13 = uVar16;
LAB_0027b670:
      if (*(int *)(local_30 + -0xc) != 0) goto LAB_0027b630;
      goto LAB_0027b5ba;
    default:
switchD_0027b54c_default:
      uVar4 = 1;
      uVar16 = 0;
    }
    if (3 < iVar14) {
      uVar16 = uVar16 | 1;
    }
    if (uVar16 != 0) break;
LAB_0027b648:
    iVar14 = iVar14 + 1;
  } while( true );
LAB_0027b55e:
  if (local_68 < 2) {
    uVar16 = 0;
  }
  else {
    uVar16 = uVar4 & 1;
  }
  if (uVar16 == 0) {
    if (uVar4 != 0) goto LAB_0027b8d8;
  }
  else {
    if (bVar1) {
      piVar15 = *(int **)(iVar3 + 0x2c);
    }
    else {
      piVar15 = *(int **)(iVar3 + 0x24);
    }
    uVar16 = 1;
    while( true ) {
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                         (istreambuf_iterator *)&param_5);
      if (uVar16 < local_68) {
        uVar4 = (uVar4 ^ 1) & 1;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) break;
      iVar14 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      piVar15 = piVar15 + 1;
      if (*piVar15 != iVar14) break;
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      uVar16 = uVar16 + 1;
    }
    if (uVar16 == local_68) {
LAB_0027b8d8:
      if ((1 < *(uint *)(local_30 + -0xc)) &&
         (uVar16 = std::string::find_first_not_of((string *)&local_30,'0',0), uVar16 != 0)) {
        uVar4 = *(uint *)(local_30 + -0xc);
        if (uVar16 == 0xffffffff) {
          uVar16 = uVar4 - 1;
        }
        if (uVar16 <= uVar4) {
          uVar4 = uVar16;
        }
        std::string::_M_mutate((string *)&local_30,0,uVar4,0);
      }
      if (bVar1) {
        if (-1 < *(int *)(local_30 + -4)) {
          std::string::_M_leak_hard((string *)&local_30);
        }
        if (*local_30 != '0') {
          if (-1 < *(int *)(local_30 + -4)) {
            std::string::_M_leak_hard((string *)&local_30);
          }
          std::string::_M_replace_aux((string *)&local_30,0,0,1,'-');
          local_30[-0xffffffff00000004] = -1;
          local_30[-0xffffffff00000003] = -1;
          local_30[-0xffffffff00000002] = -1;
          local_30[-0xffffffff00000001] = -1;
        }
      }
      if (*(int *)(local_34 + -0xc) != 0) {
        cVar10 = (char)iVar12;
        if (uVar13 != 0) {
          cVar10 = (char)local_50;
        }
        std::string::push_back((string *)&local_34,cVar10);
        iVar14 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)&local_34)
        ;
        if (iVar14 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((uVar13 == 0) || (*(int *)(iVar3 + 0x34) == iVar12)) {
        std::string::swap(param_9,(string *)&local_30);
        goto LAB_0027b5c6;
      }
    }
  }
LAB_0027b5ba:
  *param_8 = *param_8 | 4;
LAB_0027b5c6:
  iVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                     (istreambuf_iterator *)&param_5);
  if (iVar3 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_002716b8(local_30 + -0xc,auStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8((undefined1 *)(local_34 + -0xc),auStack_38);
  return param_1;
}
