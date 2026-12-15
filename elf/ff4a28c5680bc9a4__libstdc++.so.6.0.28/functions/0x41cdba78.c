// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract<false>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operato…
// 名称：_M_extract<false>
// 地址：0x41cdba78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::string&) const */

int * std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract<false>(int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                       int param_6,int param_7,uint *param_8,string *param_9)

{
  char cVar1;
  ctype *pcVar2;
  uint uVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  __moneypunct_cache<wchar_t,false> *this;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int local_b0;
  uint local_ac;
  wchar_t *local_a8;
  undefined4 *local_a4;
  uint local_94;
  int local_74;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  uVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar10 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar11 = *(int *)(iVar10 + uVar3 * 4);
  if (iVar11 == 0) {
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
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar11 = *(int *)(iVar10 + uVar3 * 4);
  }
  uVar3 = 0;
  if ((*(int *)(iVar11 + 0x28) != 0) && (uVar3 = 0, *(int *)(iVar11 + 0x30) != 0)) {
    uVar3 = 1;
  }
  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = local_50;
  if (*(char *)(iVar11 + 0x10) != '\0') {
    __cxx11::string::reserve((string *)&local_58,0x20);
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  __cxx11::string::reserve((string *)&local_40,0x20);
  local_5c = *(undefined4 *)(iVar11 + 0x3c);
  local_ac = 0;
  local_b0 = 0;
  local_74 = 0;
  local_94 = 0;
  bVar8 = false;
  local_a8 = (wchar_t *)0x1;
  local_a4 = &local_5c;
  do {
    switch(*(undefined1 *)local_a4) {
    case 0:
      uVar9 = 1;
      goto LAB_41cdbc7c;
    case 1:
      bVar14 = param_4 == L'\xffffffff';
      if (param_3 != (int *)0x0 && bVar14) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar10 = *(int *)param_3[2];
        }
        else {
          iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        bVar13 = iVar10 == -1;
        if (bVar13) {
          param_3 = (int *)0x0;
        }
      }
      else {
        bVar13 = bVar14;
      }
      bVar12 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar12) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar12 = iVar10 == -1;
        if (bVar12) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar12 == bVar13) {
        uVar9 = 0;
      }
      else {
        wVar5 = param_4;
        if (param_3 != (int *)0x0 && bVar14) {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            wVar5 = *(wchar_t *)param_3[2];
          }
          else {
            wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (wVar5 == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        uVar9 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,wVar5);
        if (uVar9 != 0) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 4;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = L'\xffffffff';
        }
      }
LAB_41cdbc7c:
      if (local_a8 == (wchar_t *)0x4) goto LAB_41cdbc84;
      while( true ) {
        bVar14 = param_4 == L'\xffffffff';
        bVar12 = param_3 != (int *)0x0;
        bVar13 = bVar14;
        if (bVar12 && bVar14) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar10 = *(int *)param_3[2];
          }
          else {
            iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
          }
          bVar13 = iVar10 == -1 && (bVar12 && bVar14);
        }
        bVar12 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar12) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar12 = iVar10 == -1;
          if (bVar12) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar13 == bVar12) break;
        wVar5 = param_4;
        if (param_3 != (int *)0x0 && bVar14) {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            wVar5 = *(wchar_t *)param_3[2];
          }
          else {
            wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (wVar5 == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        iVar10 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,wVar5);
        if (iVar10 == 0) break;
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = L'\xffffffff';
      }
LAB_41cdbfa6:
      uVar7 = (uVar9 ^ 1) & 0xff;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_94 < 2 && local_a8 != (wchar_t *)0x1)) {
        if (local_a8 != (wchar_t *)0x2) {
          if (local_a8 != (wchar_t *)0x3) goto switchD_41cdbb46_default;
          if (local_5c._3_1_ != '\x04') {
            if (local_5c._3_1_ == '\x03') {
              uVar7 = uVar3;
            }
            else {
              uVar7 = 0;
            }
            if (uVar7 == 0) goto LAB_41cdbfbe;
          }
          goto LAB_41cdc064;
        }
        if (((uVar3 != 0) || ((char)local_5c == '\x03')) || (local_5c._2_1_ == '\x01'))
        goto LAB_41cdc064;
        goto LAB_41cdbfbe;
      }
LAB_41cdc064:
      uVar7 = *(uint *)(iVar11 + 0x20);
      uVar9 = 0;
      while( true ) {
        bVar14 = param_4 == L'\xffffffff';
        bVar12 = param_3 != (int *)0x0;
        bVar13 = bVar14;
        if (bVar12 && bVar14) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar10 = *(int *)param_3[2];
          }
          else {
            iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
          }
          bVar13 = iVar10 == -1 && (bVar12 && bVar14);
        }
        bVar12 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar12) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar12 = iVar10 == -1;
          if (bVar12) {
            param_5 = (int *)0x0;
          }
        }
        bVar12 = (bool)(bVar12 ^ bVar13);
        if (uVar7 <= uVar9) {
          bVar12 = false;
        }
        if (!bVar12) break;
        if (param_3 != (int *)0x0 && bVar14) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar10 = *(int *)param_3[2];
          }
          else {
            iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (iVar10 == -1) {
            param_3 = (int *)0x0;
          }
          if (*(int *)(*(int *)(iVar11 + 0x1c) + uVar9 * 4) != iVar10) goto LAB_41cdc164;
        }
        else if (*(wchar_t *)(*(int *)(iVar11 + 0x1c) + uVar9 * 4) != param_4) goto LAB_41cdc164;
        if ((uint)param_3[2] < (uint)param_3[3]) {
          param_3[2] = param_3[2] + 4;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        uVar9 = uVar9 + 1;
        param_4 = L'\xffffffff';
      }
      if (uVar9 == uVar7) {
        uVar9 = 1;
        uVar7 = 0;
        break;
      }
LAB_41cdc164:
      if (uVar9 == 0) {
        bVar14 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        uVar9 = (uint)bVar14;
        uVar7 = (uint)!bVar14;
        break;
      }
      goto LAB_41cdbebc;
    case 3:
      if (*(int *)(iVar11 + 0x28) == 0) {
        if (*(int *)(iVar11 + 0x30) != 0) goto LAB_41cdc2aa;
LAB_41cdbde0:
        uVar9 = uVar3 ^ 1;
        uVar7 = uVar3;
      }
      else {
        bVar14 = param_4 == L'\xffffffff';
        if (param_3 != (int *)0x0 && bVar14) {
          if ((int *)param_3[2] < (int *)param_3[3]) {
            iVar10 = *(int *)param_3[2];
          }
          else {
            iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          bVar13 = iVar10 == -1;
          if (bVar13) {
            param_3 = (int *)0x0;
          }
        }
        else {
          bVar13 = bVar14;
        }
        bVar12 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar12) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar10 = *(int *)param_5[2];
          }
          else {
            iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar12 = iVar10 == -1;
          if (bVar12) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar12 != bVar13) {
          wVar5 = param_4;
          if (param_3 != (int *)0x0 && bVar14) {
            if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
              wVar5 = *(wchar_t *)param_3[2];
            }
            else {
              wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            if (wVar5 == L'\xffffffff') {
              param_3 = (int *)0x0;
            }
          }
          if (**(wchar_t **)(iVar11 + 0x24) == wVar5) {
            local_94 = *(uint *)(iVar11 + 0x28);
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 4;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            uVar7 = 0;
            param_4 = L'\xffffffff';
            uVar9 = 1;
            break;
          }
        }
        if (*(int *)(iVar11 + 0x30) == 0) {
          if (*(int *)(iVar11 + 0x28) == 0) goto LAB_41cdbde0;
        }
        else {
LAB_41cdc2aa:
          bVar14 = param_4 == L'\xffffffff';
          if (param_3 != (int *)0x0 && bVar14) {
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar10 = *(int *)param_3[2];
            }
            else {
              iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            bVar13 = iVar10 == -1;
            if (bVar13) {
              param_3 = (int *)0x0;
            }
          }
          else {
            bVar13 = bVar14;
          }
          bVar12 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar12) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar10 = *(int *)param_5[2];
            }
            else {
              iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            bVar12 = iVar10 == -1;
            if (bVar12) {
              param_5 = (int *)0x0;
            }
          }
          if (bVar13 != bVar12) {
            wVar5 = param_4;
            if (param_3 != (int *)0x0 && bVar14) {
              if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
                wVar5 = *(wchar_t *)param_3[2];
              }
              else {
                wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
              }
              if (wVar5 == L'\xffffffff') {
                param_3 = (int *)0x0;
              }
            }
            if (**(wchar_t **)(iVar11 + 0x2c) == wVar5) {
              local_94 = *(uint *)(iVar11 + 0x30);
              if ((uint)param_3[2] < (uint)param_3[3]) {
                param_3[2] = param_3[2] + 4;
              }
              else {
                (**(code **)(*param_3 + 0x28))(param_3);
              }
              uVar9 = 1;
              uVar7 = 0;
              param_4 = L'\xffffffff';
              bVar8 = true;
              break;
            }
          }
          if ((*(int *)(iVar11 + 0x28) == 0) || (*(int *)(iVar11 + 0x30) != 0)) goto LAB_41cdbde0;
        }
        uVar7 = 0;
        uVar9 = 1;
        bVar8 = true;
      }
      break;
    case 4:
switchD_41cdbb46_caseD_4:
      bVar14 = param_4 == L'\xffffffff';
      if (param_3 != (int *)0x0 && bVar14) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar10 = *(int *)param_3[2];
        }
        else {
          iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        bVar13 = iVar10 == -1;
        if (bVar13) {
          param_3 = (int *)0x0;
        }
      }
      else {
        bVar13 = bVar14;
      }
      bVar12 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar12) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar12 = iVar10 == -1;
        if (bVar12) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar12 == bVar13) goto LAB_41cdbeb4;
      wVar5 = param_4;
      if (param_3 != (int *)0x0 && bVar14) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar5 = *(wchar_t *)param_3[2];
        }
        else {
          wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar5 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      pwVar4 = wmemchr((wchar_t *)(iVar11 + 0x44),wVar5,10);
      uVar9 = local_3c;
      uVar7 = local_54;
      if (pwVar4 != (wchar_t *)0x0) {
        uVar7 = local_3c + 1;
        cVar1 = *(char *)(money_base::_S_atoms + ((int)pwVar4 - (iVar11 + 0x40) >> 2));
        if (local_40 == local_38) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = local_38[0];
        }
        if (uVar6 < uVar7) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar9) = cVar1;
        local_b0 = local_b0 + 1;
        *(char *)((int)local_40 + uVar7) = '\0';
        local_3c = uVar7;
LAB_41cdbb92:
        uVar7 = param_3[2];
        if (uVar7 < (uint)param_3[3]) goto LAB_41cdbb9a;
LAB_41cdbc70:
        (**(code **)(*param_3 + 0x28))(param_3);
LAB_41cdbb9e:
        param_4 = L'\xffffffff';
        goto switchD_41cdbb46_caseD_4;
      }
      uVar9 = local_ac;
      if (*(wchar_t *)(iVar11 + 0x14) != wVar5) {
        uVar9 = 1;
      }
      if (uVar9 != 0) {
        if (*(byte *)(iVar11 + 0x10) == 0) goto LAB_41cdbeb6;
        if (*(wchar_t *)(iVar11 + 0x18) != wVar5) {
          uVar9 = (uint)*(byte *)(iVar11 + 0x10);
          goto LAB_41cdbeb6;
        }
        if (local_ac != 0) {
          uVar9 = local_ac;
          goto LAB_41cdbeb6;
        }
        if (local_b0 == 0) {
          uVar9 = 0;
          goto LAB_41cdbeb6;
        }
        uVar9 = local_54 + 1;
        if (local_58 == local_50) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = local_50[0];
        }
        if (uVar6 < uVar9) {
          __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
        }
        *(char *)((int)local_58 + uVar7) = (char)local_b0;
        local_b0 = 0;
        *(undefined1 *)((int)local_58 + uVar9) = 0;
        uVar7 = param_3[2];
        local_54 = uVar9;
        if ((uint)param_3[3] <= uVar7) goto LAB_41cdbc70;
LAB_41cdbb9a:
        param_3[2] = uVar7 + 4;
        goto LAB_41cdbb9e;
      }
      if (0 < *(int *)(iVar11 + 0x34)) {
        local_74 = local_b0;
        local_ac = 1;
        local_b0 = 0;
        goto LAB_41cdbb92;
      }
      local_ac = uVar9;
LAB_41cdbeb4:
      uVar9 = 1;
LAB_41cdbeb6:
      if (local_3c != 0) goto LAB_41cdbfa6;
      goto LAB_41cdbebc;
    default:
switchD_41cdbb46_default:
      uVar9 = 1;
      uVar7 = 0;
    }
    if (3 < (int)local_a8) {
      uVar7 = uVar7 | 1;
    }
    if (uVar7 != 0) break;
LAB_41cdbfbe:
    local_a8 = (wchar_t *)((int)local_a8 + 1);
    local_a4 = (undefined4 *)((int)local_a4 + 1);
  } while( true );
LAB_41cdbc84:
  if (local_94 < 2) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar9 & 1;
  }
  if (uVar3 == 0) {
    if (uVar9 != 0) {
      if (1 < local_3c) {
LAB_41cdc2fe:
        uVar3 = __cxx11::string::find_first_not_of((string *)&local_40,'0',0);
        if (uVar3 != 0) {
          if (uVar3 == 0xffffffff) {
            uVar3 = local_3c - 1;
            if (local_3c == 0) {
              *(char *)local_40 = '\0';
            }
            else if (uVar3 != 0) goto LAB_41cdc316;
          }
          else {
LAB_41cdc316:
            uVar7 = local_3c;
            if (uVar3 <= local_3c) {
              uVar7 = uVar3;
            }
            __cxx11::string::_M_erase((string *)&local_40,0,uVar7);
          }
        }
      }
LAB_41cdc1a6:
      if ((bVar8) && ((char)*local_40 != '0')) {
        __cxx11::string::_M_replace_aux((string *)&local_40,0,0,1,'-');
      }
      uVar3 = local_54;
      if (local_54 != 0) {
        if (local_ac == 0) {
          local_74._0_1_ = (undefined1)local_b0;
        }
        uVar7 = local_54 + 1;
        if (local_58 == local_50) {
          uVar9 = 0xf;
        }
        else {
          uVar9 = local_50[0];
        }
        if (uVar9 < uVar7) {
          __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
        }
        *(undefined1 *)((int)local_58 + uVar3) = (undefined1)local_74;
        *(undefined1 *)((int)local_58 + uVar7) = 0;
        local_54 = uVar7;
        iVar10 = __verify_grouping(*(char **)(iVar11 + 8),*(uint *)(iVar11 + 0xc),
                                   (string *)&local_58);
        if (iVar10 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((local_ac == 0) || (*(int *)(iVar11 + 0x34) == local_b0)) {
        __cxx11::string::swap(param_9,(string *)&local_40);
        bVar14 = param_4 == L'\xffffffff';
        bVar8 = param_3 != (int *)0x0 && bVar14;
        goto joined_r0x41cdc23e;
      }
    }
LAB_41cdbebc:
    bVar14 = param_4 == L'\xffffffff';
  }
  else {
    if (bVar8) {
      local_a8 = *(wchar_t **)(iVar11 + 0x2c);
    }
    else {
      local_a8 = *(wchar_t **)(iVar11 + 0x24);
    }
    uVar3 = 1;
    while( true ) {
      bVar14 = param_4 == L'\xffffffff';
      bVar12 = param_3 != (int *)0x0;
      bVar13 = bVar14;
      if (bVar12 && bVar14) {
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar10 = *(int *)param_3[2];
        }
        else {
          iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar10 == -1) {
          param_3 = (int *)0x0;
        }
        bVar13 = iVar10 == -1 && (bVar12 && bVar14);
      }
      bVar12 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar12) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar12 = iVar10 == -1;
        if (bVar12) {
          param_5 = (int *)0x0;
        }
      }
      bVar13 = (bool)(bVar13 ^ bVar12);
      if (local_94 <= uVar3) {
        bVar13 = false;
      }
      if (!bVar13) break;
      wVar5 = param_4;
      if (param_3 != (int *)0x0 && bVar14) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          wVar5 = *(wchar_t *)param_3[2];
        }
        else {
          wVar5 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (wVar5 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      local_a8 = local_a8 + 1;
      if (*local_a8 != wVar5) goto LAB_41cdbec8;
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      uVar3 = uVar3 + 1;
      param_4 = L'\xffffffff';
    }
    if (uVar3 == local_94) {
      if (1 < local_3c) goto LAB_41cdc2fe;
      goto LAB_41cdc1a6;
    }
  }
LAB_41cdbec8:
  bVar8 = bVar14;
  if (param_3 == (int *)0x0) {
    bVar8 = false;
  }
  *param_8 = *param_8 | 4;
joined_r0x41cdc23e:
  if (bVar8 != false) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar10 = *(int *)param_3[2];
    }
    else {
      iVar10 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (iVar10 == -1) {
      param_3 = (int *)0x0;
      bVar14 = bVar8;
    }
    else {
      bVar14 = false;
    }
  }
  bVar8 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar8) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar10 = *(int *)param_5[2];
    }
    else {
      iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar8 = iVar10 == -1;
  }
  if (bVar14 == bVar8) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  return param_1;
}
