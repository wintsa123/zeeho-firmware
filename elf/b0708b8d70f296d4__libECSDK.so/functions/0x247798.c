// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract<false>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>、use_facet<std::ctype<char>>、operator、std::string::reserve，操作全局量 LAB_0…
// 名称：_M_extract<false>
// 地址：0x247798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<false>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

int * std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
                (int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6
                ,int param_7,uint *param_8,string *param_9)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  ctype *pcVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  locale *plVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  byte bVar17;
  bool bVar18;
  byte bVar19;
  uint local_68;
  int local_50;
  int *local_48;
  uint local_44;
  __use_cache<std::__moneypunct_cache<char,false>> a_Stack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  plVar11 = (locale *)(param_7 + 0x6c);
  local_48 = param_3;
  local_44 = param_4;
  pcVar4 = use_facet<std::ctype<char>>(plVar11);
  iVar5 = __use_cache<std::__moneypunct_cache<char,false>>::operator()(a_Stack_3c,plVar11);
  if (*(int *)(iVar5 + 0x20) == 0) {
    bVar18 = false;
  }
  else {
    bVar18 = *(int *)(iVar5 + 0x28) != 0;
  }
  local_34 = 0x375b94;
  if (*(char *)(iVar5 + 0x10) != '\0') {
    std::string::reserve((string *)&local_34,0x20);
  }
  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  std::string::reserve((string *)&local_30,0x20);
  bVar17 = 0;
  local_2c = *(undefined4 *)(iVar5 + 0x34);
  iVar14 = 0;
  iVar15 = 1;
  local_50 = 0;
  local_68 = 0;
  bVar1 = false;
  do {
    switch(auStack_38[iVar15 + 0xb]) {
    case 0:
switchD_0024783e_caseD_0:
      bVar19 = 1;
      goto LAB_00247878;
    case 1:
      iVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                          (istreambuf_iterator *)&param_5);
      if ((iVar13 == 0) &&
         (bVar19 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48),
         (int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + (uint)bVar19 * 2) << 0x12) < 0)) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
        goto switchD_0024783e_caseD_0;
      }
      bVar19 = 0;
LAB_00247878:
      if (iVar15 == 4) goto LAB_0024787e;
      while ((iVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                                  (istreambuf_iterator *)&param_5), iVar13 == 0 &&
             (bVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48),
             (int)((uint)*(ushort *)(*(int *)(pcVar4 + 0x18) + (uint)bVar3 * 2) << 0x12) < 0))) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
      }
LAB_0024794e:
      bVar3 = bVar19 ^ 1;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_68 < 2 && iVar15 != 1)) {
        if (iVar15 != 2) {
          if (iVar15 != 3) goto LAB_002479ce;
          if (local_2c._3_1_ != '\x04') {
            bVar9 = bVar18;
            if (local_2c._3_1_ != '\x03') {
              bVar9 = false;
            }
            if (bVar9 == false) goto LAB_00247966;
          }
          goto LAB_00247b0a;
        }
        if (((bVar18 != false) || ((char)local_2c == '\x03')) || (local_2c._2_1_ == '\x01'))
        goto LAB_00247b0a;
        goto LAB_00247966;
      }
LAB_00247b0a:
      uVar6 = *(uint *)(iVar5 + 0x18);
      uVar12 = 0;
      while( true ) {
        uVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                           (istreambuf_iterator *)&param_5);
        if (uVar12 < uVar6) {
          uVar8 = (uVar8 ^ 1) & 1;
        }
        else {
          uVar8 = 0;
        }
        if ((uVar8 == 0) ||
           (cVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48),
           *(char *)(*(int *)(iVar5 + 0x14) + uVar12) != cVar2)) break;
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
        uVar12 = uVar12 + 1;
      }
      if (uVar12 == uVar6) goto switchD_0024783e_default;
      if (uVar12 == 0) {
        bVar19 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        bVar3 = !(bool)bVar19;
        break;
      }
      goto LAB_002478dc;
    case 3:
      if (*(int *)(iVar5 + 0x20) == 0) {
        if (*(int *)(iVar5 + 0x28) != 0) {
LAB_00247bf4:
          iVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                              (istreambuf_iterator *)&param_5);
          if ((iVar13 == 0) &&
             (cVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48),
             **(char **)(iVar5 + 0x24) == cVar2)) {
            local_68 = *(uint *)(iVar5 + 0x28);
            istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
            bVar19 = 1;
            bVar1 = true;
            bVar3 = 0;
            break;
          }
          if ((*(int *)(iVar5 + 0x20) != 0) && (*(int *)(iVar5 + 0x28) == 0)) goto LAB_00247b88;
        }
LAB_002479e2:
        bVar19 = bVar18 ^ 1;
        bVar3 = bVar18;
      }
      else {
        iVar13 = istreambuf_iterator<char,std::char_traits<char>>::equal
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                            (istreambuf_iterator *)&param_5);
        if ((iVar13 == 0) &&
           (cVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48),
           **(char **)(iVar5 + 0x1c) == cVar2)) {
          local_68 = *(uint *)(iVar5 + 0x20);
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
LAB_002479ce:
          bVar3 = 0;
          bVar19 = 1;
        }
        else {
          if (*(int *)(iVar5 + 0x28) != 0) goto LAB_00247bf4;
          if (*(int *)(iVar5 + 0x20) == 0) goto LAB_002479e2;
LAB_00247b88:
          bVar3 = 0;
          bVar19 = 1;
          bVar1 = true;
        }
      }
      break;
    case 4:
LAB_0024796e:
      if (local_48 == (int *)0x0) goto LAB_00247a8e;
      if (local_44 == 0xffffffff) {
        if ((byte *)local_48[2] < (byte *)local_48[3]) {
          uVar12 = (uint)*(byte *)local_48[2];
        }
        else {
          uVar12 = (**(code **)(*local_48 + 0x24))();
          if (uVar12 == 0xffffffff) {
            local_48 = (int *)0x0;
            goto LAB_00247a8e;
          }
        }
        local_44 = uVar12;
        if (param_5 == (int *)0x0) goto LAB_00247a06;
      }
      else if (param_5 == (int *)0x0) goto LAB_00247a14;
      if (param_6 == 0xffffffff) {
        iVar13 = 0;
        do {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar12 = (uint)*(byte *)param_5[2];
LAB_002479fe:
            iVar10 = 0;
            param_6 = uVar12;
          }
          else {
            uVar12 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar12 != 0xffffffff) goto LAB_002479fe;
            iVar10 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar10 == iVar13) break;
LAB_00247a06:
          do {
            uVar12 = 0xff;
            if (local_48 != (int *)0x0) {
              if (local_44 == 0xffffffff) {
                if ((byte *)local_48[2] < (byte *)local_48[3]) {
                  uVar6 = (uint)*(byte *)local_48[2];
                }
                else {
                  uVar6 = (**(code **)(*local_48 + 0x24))();
                  if (uVar6 == 0xffffffff) {
                    uVar12 = 0xff;
                    local_48 = (int *)0x0;
                    goto LAB_00247a1a;
                  }
                }
                uVar12 = uVar6 & 0xff;
                local_44 = uVar6;
              }
              else {
LAB_00247a14:
                uVar12 = local_44 & 0xff;
              }
            }
LAB_00247a1a:
            pvVar7 = memchr((void *)(iVar5 + 0x39),uVar12,10);
            if (pvVar7 == (void *)0x0) {
              bVar19 = bVar17;
              if (*(byte *)(iVar5 + 0x11) != uVar12) {
                bVar19 = 1;
              }
              if (bVar19 == 0) {
                bVar17 = bVar19;
                if (*(int *)(iVar5 + 0x2c) < 1) goto LAB_00247988;
                bVar17 = 1;
                iVar13 = 0;
                local_50 = iVar14;
              }
              else {
                if (((*(byte *)(iVar5 + 0x10) == 0) ||
                    (bVar19 = *(byte *)(iVar5 + 0x10), *(byte *)(iVar5 + 0x12) != uVar12)) ||
                   (bVar19 = bVar17, bVar17 != 0)) goto LAB_0024798a;
                if (iVar14 == 0) {
                  bVar19 = 0;
                  goto LAB_0024798a;
                }
                std::string::push_back((string *)&local_34,(char)iVar14);
                iVar13 = 0;
              }
            }
            else {
              std::string::push_back
                        ((string *)&local_30,
                         *(char *)((int)pvVar7 + (money_base::_S_atoms - (iVar5 + 0x38))));
              iVar13 = iVar14 + 1;
            }
            iVar14 = iVar13;
            if (local_48 != (int *)0x0) {
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 1;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
              }
              local_44 = 0xffffffff;
              goto LAB_0024796e;
            }
LAB_00247a8e:
            if (param_5 == (int *)0x0) goto LAB_00247988;
            iVar13 = 1;
          } while (param_6 != 0xffffffff);
        } while( true );
      }
LAB_00247988:
      bVar19 = 1;
LAB_0024798a:
      if (*(int *)(local_30 + -0xc) != 0) goto LAB_0024794e;
      goto LAB_002478dc;
    default:
switchD_0024783e_default:
      bVar19 = 1;
      bVar3 = 0;
    }
    if (3 < iVar15) {
      bVar3 = bVar3 | 1;
    }
    if (bVar3 != 0) break;
LAB_00247966:
    iVar15 = iVar15 + 1;
  } while( true );
LAB_0024787e:
  if (local_68 < 2) {
    bVar3 = 0;
  }
  else {
    bVar3 = bVar19 & 1;
  }
  if (bVar3 == 0) {
    if (bVar19 != 0) goto LAB_00247b96;
  }
  else {
    if (bVar1) {
      pcVar16 = *(char **)(iVar5 + 0x24);
    }
    else {
      pcVar16 = *(char **)(iVar5 + 0x1c);
    }
    uVar12 = 1;
    while( true ) {
      uVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                         (istreambuf_iterator *)&param_5);
      if (uVar12 < local_68) {
        uVar6 = (uVar6 ^ 1) & 1;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) break;
      cVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 != cVar2) break;
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48);
      uVar12 = uVar12 + 1;
    }
    if (uVar12 == local_68) {
LAB_00247b96:
      if ((1 < *(uint *)(local_30 + -0xc)) &&
         (iVar15 = std::string::find_first_not_of((string *)&local_30,'0',0), iVar15 != 0)) {
        std::string::erase((uint)&local_30,0);
      }
      if ((bVar1) && (std::string::_M_leak((string *)&local_30), *local_30 != '0')) {
        std::string::_M_leak((string *)&local_30);
        std::string::_M_replace_aux((string *)&local_30,0,0,1,'-');
        local_30[-0xffffffff00000004] = -1;
        local_30[-0xffffffff00000003] = -1;
        local_30[-0xffffffff00000002] = -1;
        local_30[-0xffffffff00000001] = -1;
      }
      if (*(int *)(local_34 + -0xc) != 0) {
        cVar2 = (char)iVar14;
        if (bVar17 != 0) {
          cVar2 = (char)local_50;
        }
        std::string::push_back((string *)&local_34,cVar2);
        iVar15 = __verify_grouping(*(char **)(iVar5 + 8),*(uint *)(iVar5 + 0xc),(string *)&local_34)
        ;
        if (iVar15 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((bVar17 == 0) || (*(int *)(iVar5 + 0x2c) == iVar14)) {
        std::string::swap(param_9,(string *)&local_30);
        goto LAB_002478e8;
      }
    }
  }
LAB_002478dc:
  *param_8 = *param_8 | 4;
LAB_002478e8:
  iVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_48,
                     (istreambuf_iterator *)&param_5);
  if (iVar5 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_48;
  param_1[1] = local_44;
  if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c(local_30 + -0xc,auStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c((undefined1 *)(local_34 + -0xc),auStack_38);
  return param_1;
}
