// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract<false>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operato…
// 名称：_M_extract<false>
// 地址：0x41d176b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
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
  char cVar1;
  ctype *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  __moneypunct_cache<wchar_t,false> *this;
  undefined1 *puVar5;
  int iVar6;
  wchar_t *pwVar7;
  wchar_t wVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  locale *plVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint local_74;
  int local_70;
  undefined4 *local_68;
  uint local_60;
  undefined1 *local_4c;
  int *local_40;
  wchar_t local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  char *local_30;
  undefined4 local_2c;

  plVar13 = (locale *)(param_7 + 0x6c);
  local_40 = param_3;
  local_3c = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>(plVar13);
  uVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar10 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar12 = *(int *)(iVar10 + uVar3 * 4);
  if (iVar12 == 0) {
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
    __moneypunct_cache<wchar_t,false>::_M_cache(this,plVar13);
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar12 = *(int *)(iVar10 + uVar3 * 4);
  }
  uVar3 = 0;
  if ((*(int *)(iVar12 + 0x28) != 0) && (uVar3 = 0, *(int *)(iVar12 + 0x30) != 0)) {
    uVar3 = 1;
  }
  local_34 = 0x41d6af20;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    std::string::reserve((string *)&local_34,0x20);
  }
  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  std::string::reserve((string *)&local_30,0x20);
  local_2c = *(undefined4 *)(iVar12 + 0x3c);
  puVar11 = (undefined1 *)0x0;
  local_74 = 0;
  local_4c = (undefined1 *)0x0;
  local_60 = 0;
  bVar17 = false;
  local_70 = 1;
  local_68 = &local_2c;
  do {
    switch(*(undefined1 *)local_68) {
    case 0:
      uVar14 = 1;
      goto joined_r0x41d17a0c;
    case 1:
      iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                          (istreambuf_iterator *)&param_5);
      if (iVar10 == 0) {
        uVar4 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                             local_3c);
        uVar14 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,uVar4);
        if (uVar14 != 0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            FUN_41d0b7b0();
          }
          local_3c = L'\xffffffff';
          goto joined_r0x41d17a0c;
        }
      }
      uVar14 = 0;
joined_r0x41d17a0c:
      if (local_70 == 4) goto LAB_41d17778;
      while( true ) {
        bVar16 = local_3c == L'\xffffffff';
        if (local_40 != (int *)0x0 && bVar16) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x24))();
          }
          bVar16 = iVar10 == -1;
          if (bVar16) {
            local_40 = (int *)0x0;
          }
        }
        bVar15 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar15) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))();
          }
          bVar15 = iVar10 == -1;
          if (bVar15) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar16 == bVar15) break;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar10 == -1) {
            local_40 = (int *)0x0;
          }
        }
        iVar10 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000);
        if (iVar10 == 0) break;
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
        }
        local_3c = L'\xffffffff';
      }
LAB_41d17bce:
      uVar9 = (uVar14 ^ 1) & 0xff;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_60 < 2 && local_70 != 1)) {
        if (local_70 != 2) {
          if (local_70 != 3) goto switchD_41d1775e_default;
          if (local_2c._3_1_ != '\x04') {
            if (local_2c._3_1_ == '\x03') {
              uVar14 = uVar3;
            }
            else {
              uVar14 = 0;
            }
            if (uVar14 == 0) goto LAB_41d17be6;
          }
          goto LAB_41d17c92;
        }
        if (((uVar3 != 0) || ((char)local_2c == '\x03')) || (local_2c._2_1_ == '\x01'))
        goto LAB_41d17c92;
        goto LAB_41d17be6;
      }
LAB_41d17c92:
      uVar14 = *(uint *)(iVar12 + 0x20);
      uVar9 = 0;
      while( true ) {
        bVar16 = local_3c == L'\xffffffff';
        bVar15 = local_40 != (int *)0x0;
        if (bVar15 && bVar16) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar10 == -1) {
            local_40 = (int *)0x0;
          }
          bVar16 = iVar10 == -1 && (bVar15 && bVar16);
        }
        bVar15 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar15) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))();
          }
          bVar15 = iVar10 == -1;
          if (bVar15) {
            param_5 = (int *)0x0;
          }
        }
        bVar16 = (bool)(bVar16 ^ bVar15);
        if (uVar14 <= uVar9) {
          bVar16 = false;
        }
        if (!bVar16) break;
        if (local_40 == (int *)0x0 || local_3c != L'\xffffffff') {
          if (*(wchar_t *)(*(int *)(iVar12 + 0x1c) + uVar9 * 4) != local_3c) goto LAB_41d17db0;
        }
        else {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar10 == -1) {
            local_40 = (int *)0x0;
          }
          if (*(int *)(*(int *)(iVar12 + 0x1c) + uVar9 * 4) != iVar10) goto LAB_41d17db0;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
        }
        uVar9 = uVar9 + 1;
        local_3c = L'\xffffffff';
      }
      if (uVar9 == uVar14) {
        uVar14 = 1;
        uVar9 = 0;
        break;
      }
LAB_41d17db0:
      if (uVar9 == 0) {
        bVar16 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        uVar14 = (uint)bVar16;
        uVar9 = (uint)!bVar16;
        break;
      }
      goto LAB_41d17b16;
    case 3:
      if (*(int *)(iVar12 + 0x28) == 0) {
        if (*(int *)(iVar12 + 0x30) != 0) {
LAB_41d17eae:
          iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                              (istreambuf_iterator *)&param_5);
          if ((iVar10 == 0) &&
             (iVar10 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                    &local_40,local_3c), **(int **)(iVar12 + 0x2c) == iVar10)) {
            local_60 = *(uint *)(iVar12 + 0x30);
            if ((uint)local_40[2] < (uint)local_40[3]) {
              local_40[2] = local_40[2] + 4;
            }
            else {
              FUN_41d0b7b0();
            }
            uVar14 = 1;
            local_3c = L'\xffffffff';
            bVar17 = true;
            uVar9 = 0;
            break;
          }
          if ((*(int *)(iVar12 + 0x28) != 0) && (*(int *)(iVar12 + 0x30) == 0)) goto LAB_41d17c42;
        }
LAB_41d17ac6:
        uVar14 = uVar3 ^ 1;
        uVar9 = uVar3;
      }
      else {
        iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&param_5);
        if ((iVar10 == 0) &&
           (iVar10 = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_40,local_3c), **(int **)(iVar12 + 0x24) == iVar10)) {
          local_60 = *(uint *)(iVar12 + 0x28);
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 4;
          }
          else {
            FUN_41d0b7b0();
          }
          uVar14 = 1;
          local_3c = L'\xffffffff';
          uVar9 = 0;
        }
        else {
          if (*(int *)(iVar12 + 0x30) != 0) goto LAB_41d17eae;
          if (*(int *)(iVar12 + 0x28) == 0) goto LAB_41d17ac6;
LAB_41d17c42:
          uVar9 = 0;
          bVar17 = true;
          uVar14 = 1;
        }
      }
      break;
    case 4:
LAB_41d178bc:
      bVar16 = local_3c == L'\xffffffff';
      if (local_40 != (int *)0x0 && bVar16) {
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar10 = *(int *)local_40[2];
        }
        else {
          iVar10 = (**(code **)(*local_40 + 0x24))();
        }
        bVar16 = iVar10 == -1;
        if (bVar16) {
          local_40 = (int *)0x0;
        }
      }
      bVar15 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar15) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))();
        }
        bVar15 = iVar10 == -1;
        if (bVar15) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar16 == bVar15) goto LAB_41d17b06;
      wVar8 = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          wVar8 = *(wchar_t *)local_40[2];
        }
        else {
          wVar8 = (**(code **)(*local_40 + 0x24))();
        }
        if (wVar8 == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      pwVar7 = wmemchr((wchar_t *)(iVar12 + 0x44),wVar8,10);
      if (pwVar7 != (wchar_t *)0x0) {
        iVar10 = *(int *)(local_30 + -0xc);
        uVar14 = iVar10 + 1;
        cVar1 = *(char *)(money_base::_S_atoms + ((int)pwVar7 - (iVar12 + 0x40) >> 2));
        if ((*(uint *)(local_30 + -8) < uVar14) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_30 + -4))) {
          std::string::reserve((string *)&local_30,uVar14);
        }
        local_30[*(int *)(local_30 + -0xc)] = cVar1;
        if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(local_30 + -0xc) = uVar14;
          local_30[-0xffffffff00000004] = '\0';
          local_30[-0xffffffff00000003] = '\0';
          local_30[-0xffffffff00000002] = '\0';
          local_30[-0xffffffff00000001] = '\0';
          (local_30 + -0xc)[iVar10 + 0xd] = '\0';
        }
        puVar5 = puVar11 + 1;
LAB_41d178a6:
        uVar14 = local_40[2];
        if (uVar14 < (uint)local_40[3]) goto LAB_41d178b2;
LAB_41d179b6:
        (**(code **)(*local_40 + 0x28))();
LAB_41d178b6:
        local_3c = L'\xffffffff';
        puVar11 = puVar5;
        goto LAB_41d178bc;
      }
      uVar14 = local_74;
      if (*(wchar_t *)(iVar12 + 0x14) != wVar8) {
        uVar14 = 1;
      }
      if (uVar14 != 0) {
        if (*(byte *)(iVar12 + 0x10) == 0) goto LAB_41d17b0a;
        if (*(wchar_t *)(iVar12 + 0x18) != wVar8) {
          uVar14 = (uint)*(byte *)(iVar12 + 0x10);
          goto LAB_41d17b0a;
        }
        if (local_74 != 0) {
          uVar14 = local_74;
          goto LAB_41d17b0a;
        }
        if (puVar11 == (undefined1 *)0x0) {
          uVar14 = 0;
          goto LAB_41d17b0a;
        }
        iVar10 = *(int *)(local_34 + -0xc);
        uVar14 = iVar10 + 1;
        if ((*(uint *)(local_34 + -8) < uVar14) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_34 + -4))) {
          std::string::reserve((string *)&local_34,uVar14);
        }
        *(char *)(local_34 + *(int *)(local_34 + -0xc)) = (char)puVar11;
        puVar11 = (undefined1 *)(local_34 + -0xc);
        bVar16 = puVar11 != std::string::_Rep::_S_empty_rep_storage;
        iVar6 = local_34;
        puVar5 = std::string::_Rep::_S_empty_rep_storage;
        if (bVar16) {
          *(uint *)(local_34 + -0xc) = uVar14;
          puVar11 = puVar11 + iVar10;
          puVar5 = (undefined1 *)0x0;
          *(undefined4 *)(local_34 + -4) = 0;
          iVar6 = 0;
        }
        if (bVar16) {
          puVar11[0xd] = (char)iVar6;
        }
        else {
          puVar5 = (undefined1 *)0x0;
        }
        uVar14 = local_40[2];
        if ((uint)local_40[3] <= uVar14) goto LAB_41d179b6;
LAB_41d178b2:
        local_40[2] = uVar14 + 4;
        goto LAB_41d178b6;
      }
      if (0 < *(int *)(iVar12 + 0x34)) {
        local_74 = 1;
        puVar5 = (undefined1 *)0x0;
        local_4c = puVar11;
        goto LAB_41d178a6;
      }
      local_74 = uVar14;
LAB_41d17b06:
      uVar14 = 1;
LAB_41d17b0a:
      if (*(int *)(local_30 + -0xc) != 0) goto LAB_41d17bce;
      goto LAB_41d17b16;
    default:
switchD_41d1775e_default:
      uVar14 = 1;
      uVar9 = 0;
    }
    if (3 < local_70) {
      uVar9 = uVar9 | 1;
    }
    if (uVar9 != 0) break;
LAB_41d17be6:
    local_70 = local_70 + 1;
    local_68 = (undefined4 *)((int)local_68 + 1);
  } while( true );
LAB_41d17778:
  if (local_60 < 2) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar14 & 1;
  }
  if (uVar3 == 0) {
    if (uVar14 != 0) {
      if (1 < *(uint *)(local_30 + -0xc)) {
LAB_41d17ece:
        uVar3 = std::string::find_first_not_of((string *)&local_30,'0',0);
        if (uVar3 != 0) {
          uVar14 = *(uint *)(local_30 + -0xc);
          if (uVar3 == 0xffffffff) {
            uVar3 = uVar14 - 1;
          }
          if (uVar3 <= uVar14) {
            uVar14 = uVar3;
          }
          std::string::_M_mutate((string *)&local_30,0,uVar14,0);
        }
      }
LAB_41d17df8:
      if (bVar17) {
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
        if (local_74 == 0) {
          local_4c._0_1_ = (char)puVar11;
        }
        std::string::push_back((string *)&local_34,(char)local_4c);
        iVar10 = __verify_grouping(*(char **)(iVar12 + 8),*(uint *)(iVar12 + 0xc),
                                   (string *)&local_34);
        if (iVar10 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((local_74 == 0) || (*(undefined1 **)(iVar12 + 0x34) == puVar11)) {
        std::string::swap(param_9,(string *)&local_30);
        goto LAB_41d17b22;
      }
    }
  }
  else {
    if (bVar17) {
      pwVar7 = *(wchar_t **)(iVar12 + 0x2c);
    }
    else {
      pwVar7 = *(wchar_t **)(iVar12 + 0x24);
    }
    uVar3 = 1;
    while( true ) {
      bVar16 = local_3c == L'\xffffffff';
      bVar15 = local_40 != (int *)0x0;
      if (bVar15 && bVar16) {
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar10 = *(int *)local_40[2];
        }
        else {
          iVar10 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar10 == -1) {
          local_40 = (int *)0x0;
        }
        bVar16 = iVar10 == -1 && (bVar15 && bVar16);
      }
      bVar15 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar15) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))();
        }
        bVar15 = iVar10 == -1;
        if (bVar15) {
          param_5 = (int *)0x0;
        }
      }
      bVar16 = (bool)(bVar16 ^ bVar15);
      if (local_60 <= uVar3) {
        bVar16 = false;
      }
      if (!bVar16) break;
      wVar8 = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          wVar8 = *(wchar_t *)local_40[2];
        }
        else {
          wVar8 = (**(code **)(*local_40 + 0x24))();
        }
        if (wVar8 == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      pwVar7 = pwVar7 + 1;
      if (*pwVar7 != wVar8) goto LAB_41d17b16;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
      }
      else {
        (**(code **)(*local_40 + 0x28))();
      }
      uVar3 = uVar3 + 1;
      local_3c = L'\xffffffff';
    }
    if (uVar3 == local_60) {
      if (1 < *(uint *)(local_30 + -0xc)) goto LAB_41d17ece;
      goto LAB_41d17df8;
    }
  }
LAB_41d17b16:
  *param_8 = *param_8 | 4;
LAB_41d17b22:
  bVar17 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar17) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar10 = *(int *)local_40[2];
    }
    else {
      iVar10 = (**(code **)(*local_40 + 0x24))();
    }
    bVar17 = iVar10 == -1;
    if (bVar17) {
      local_40 = (int *)0x0;
    }
  }
  bVar16 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar16) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar10 = *(int *)param_5[2];
    }
    else {
      iVar10 = (**(code **)(*param_5 + 0x24))();
    }
    bVar16 = iVar10 == -1;
    if (bVar16) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar17 == bVar16) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d0b7f4(local_30 + -0xc,auStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(local_34 + -0xc),auStack_38);
  return param_1;
}
