// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache、locale::_Impl::_M_install_cache，操作全局量 PTR____numpunct_cache_003281c8、LAB_002…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long_long>
// 地址：0x250cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned long long>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  uint uVar2;
  wchar_t wVar3;
  uint uVar4;
  wchar_t wVar5;
  wchar_t *pwVar6;
  int iVar7;
  __numpunct_cache<wchar_t> *this;
  char cVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  int local_94;
  uint local_84;
  int *local_48;
  wchar_t local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_94 = param_6;
  local_48 = param_3;
  local_44 = param_4;
  uVar2 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar14 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar14 + uVar2 * 4);
  if (iVar9 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_003281c8;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar2);
    iVar9 = *(int *)(iVar14 + uVar2 * 4);
  }
  uVar2 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar2 == 0x40) {
    uVar16 = 8;
  }
  else if (uVar2 == 8) {
    uVar16 = 0x10;
  }
  else {
    uVar16 = 10;
  }
  if (local_48 == (int *)0x0) {
LAB_00250e0e:
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar21 = true;
LAB_00250d2e:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_94 = *(int *)param_5[2];
        }
        else {
          local_94 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_94 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_94 == -1) == bVar21) goto LAB_00250e14;
      }
LAB_00250d4c:
      wVar5 = L'\xffffffff';
      if ((local_48 != (int *)0x0) && (wVar5 = local_44, local_44 == L'\xffffffff')) {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar5 = *(wchar_t *)local_48[2];
        }
        else {
          wVar5 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar5 == L'\xffffffff') {
          local_48 = (int *)0x0;
        }
        else {
          local_44 = wVar5;
        }
      }
      goto LAB_00250d60;
    }
LAB_00250e14:
    bVar19 = false;
    cVar8 = *(char *)(iVar9 + 0x10);
    wVar5 = L'\0';
    iVar14 = 0;
    bVar21 = false;
    bVar11 = true;
LAB_00250e26:
    if (uVar16 == 0x10) goto LAB_00250e04;
LAB_00250e2c:
    local_84 = uVar16;
  }
  else {
    if (local_44 == L'\xffffffff') {
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar5 = *(wchar_t *)local_48[2];
      }
      else {
        wVar5 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar5 == L'\xffffffff') {
        local_48 = (int *)0x0;
        goto LAB_00250e0e;
      }
      local_44 = wVar5;
      if (param_5 != (int *)0x0) goto LAB_00250d26;
      goto LAB_00250d4c;
    }
    if (param_5 != (int *)0x0) {
LAB_00250d26:
      if (param_6 == -1) {
        bVar21 = false;
        goto LAB_00250d2e;
      }
      goto LAB_00250e14;
    }
    wVar5 = local_44;
LAB_00250d60:
    cVar8 = *(char *)(iVar9 + 0x10);
    bVar19 = *(wchar_t *)(iVar9 + 0xbc) == wVar5;
    if ((!bVar19) && (*(wchar_t *)(iVar9 + 0xc0) != wVar5)) {
      bVar19 = false;
LAB_0025118e:
      iVar14 = 0;
      bVar21 = false;
LAB_00251196:
      do {
        if (((cVar8 != '\0') && (*(wchar_t *)(iVar9 + 0x28) == wVar5)) ||
           (*(wchar_t *)(iVar9 + 0x24) == wVar5)) {
          bVar11 = false;
          goto LAB_00250e26;
        }
        if (*(wchar_t *)(iVar9 + 0xcc) != wVar5) {
          bVar11 = bVar21;
          if (bVar21 != false) {
LAB_002511b4:
            if ((*(wchar_t *)(iVar9 + 0xc4) == wVar5) || (*(wchar_t *)(iVar9 + 200) == wVar5)) {
              if (uVar2 != 0 && uVar16 != 0x10) {
                bVar11 = false;
                bVar21 = true;
                goto LAB_00250e2c;
              }
              iVar14 = 0;
              uVar16 = 0x10;
              bVar21 = false;
LAB_002511e2:
              if (local_48 == (int *)0x0) goto LAB_00251260;
LAB_002511e8:
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 4;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
                local_44 = L'\xffffffff';
                if (local_48 == (int *)0x0) goto LAB_00251260;
              }
              local_44 = L'\xffffffff';
              if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                wVar3 = *(wchar_t *)local_48[2];
              }
              else {
                wVar3 = (**(code **)(*local_48 + 0x24))();
              }
              if (wVar3 == L'\xffffffff') {
                local_48 = (int *)0x0;
                goto LAB_00251260;
              }
              local_44 = wVar3;
              bVar11 = bVar21;
              if (param_5 == (int *)0x0) goto LAB_0025126e;
              if (local_94 == -1) {
                bVar20 = false;
                goto LAB_00251292;
              }
LAB_0025121a:
              cVar8 = *(char *)(iVar9 + 0x10);
              bVar11 = true;
            }
            else {
              bVar11 = false;
              bVar21 = true;
            }
            goto LAB_00250e26;
          }
          break;
        }
        bVar20 = (bool)(bVar21 ^ 1);
        if (uVar16 == 10) {
          bVar20 = true;
        }
        if (bVar20 == false) goto LAB_002511b4;
        bVar21 = uVar2 == 0 || uVar16 == 8;
        if (uVar2 != 0 && uVar16 != 8) {
          iVar14 = iVar14 + 1;
          bVar21 = bVar20;
          goto LAB_002511e2;
        }
        iVar14 = 0;
        uVar16 = 8;
        if (local_48 != (int *)0x0) goto LAB_002511e8;
LAB_00251260:
        if (param_5 == (int *)0x0) goto LAB_0025121a;
        bVar11 = bVar21;
        if (local_94 == -1) {
          bVar20 = true;
LAB_00251292:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            local_94 = *(int *)param_5[2];
          }
          else {
            local_94 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (local_94 == -1) {
            param_5 = (int *)0x0;
          }
          bVar11 = bVar21;
          if ((local_94 == -1) == bVar20) goto LAB_0025121a;
        }
LAB_0025126e:
        wVar5 = L'\xffffffff';
        if ((local_48 != (int *)0x0) && (wVar5 = local_44, local_44 == L'\xffffffff')) {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar5 = *(wchar_t *)local_48[2];
          }
          else {
            wVar5 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar5 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar5;
          }
        }
        cVar8 = *(char *)(iVar9 + 0x10);
        bVar21 = (bool)bVar11;
      } while ((bool)bVar11 != false);
      bVar21 = (bool)bVar11;
      goto LAB_00250e26;
    }
    if (((cVar8 != '\0') && (*(wchar_t *)(iVar9 + 0x28) == wVar5)) ||
       (*(wchar_t *)(iVar9 + 0x24) == wVar5)) goto LAB_0025118e;
    if (local_48 == (int *)0x0) {
LAB_002514c8:
      if (param_5 == (int *)0x0) {
        cVar8 = *(char *)(iVar9 + 0x10);
        bVar11 = true;
        iVar14 = 0;
        bVar21 = false;
        goto LAB_00250e26;
      }
      if (local_94 == -1) {
        bVar21 = true;
LAB_00250dd0:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_94 = *(int *)param_5[2];
        }
        else {
          local_94 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_94 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_94 == -1) == bVar21) goto LAB_00250df0;
      }
LAB_002514da:
      iVar14 = 0;
      wVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      cVar8 = *(char *)(iVar9 + 0x10);
      bVar21 = false;
      goto LAB_00251196;
    }
    if ((uint)local_48[2] < (uint)local_48[3]) {
      local_48[2] = local_48[2] + 4;
    }
    else {
      (**(code **)(*local_48 + 0x28))();
      local_44 = L'\xffffffff';
      if (local_48 == (int *)0x0) goto LAB_002514c8;
    }
    local_44 = L'\xffffffff';
    if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
      wVar3 = *(wchar_t *)local_48[2];
    }
    else {
      wVar3 = (**(code **)(*local_48 + 0x24))();
    }
    if (wVar3 == L'\xffffffff') {
      local_48 = (int *)0x0;
      goto LAB_002514c8;
    }
    local_44 = wVar3;
    if (param_5 == (int *)0x0) goto LAB_002514da;
    if (local_94 == -1) {
      bVar21 = false;
      goto LAB_00250dd0;
    }
LAB_00250df0:
    iVar14 = 0;
    cVar8 = *(char *)(iVar9 + 0x10);
    bVar21 = false;
    bVar11 = true;
    if (uVar16 != 0x10) goto LAB_00250e2c;
LAB_00250e04:
    local_84 = 0x16;
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar8 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar22 = __aeabi_uldivmod(0xffffffff,0xffffffff);
  uVar2 = (uint)((ulonglong)uVar22 >> 0x20);
  bVar1 = *(byte *)(iVar9 + 0x124);
  bVar10 = bVar11;
  if (bVar1 == 0) {
    if ((bool)bVar11 == false) {
      uVar17 = 0;
      uVar18 = 0;
LAB_00250e86:
      while( true ) {
        if (local_84 < 0xb) {
          if (((uint)wVar5 < 0x30) || ((uint)(local_84 + L'0') <= (uint)wVar5)) goto LAB_002513e4;
          uVar15 = wVar5 + L'\xffffffd0';
        }
        else {
          uVar15 = wVar5 + L'\xffffffd0';
          if (9 < uVar15) {
            if ((uint)(wVar5 + L'\xffffff9f') < 6) {
              uVar15 = wVar5 + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(wVar5 + L'\xffffffbf')) goto LAB_002513e4;
              uVar15 = wVar5 + L'\xffffffc9';
            }
          }
        }
        bVar20 = uVar18 <= uVar2;
        if (uVar2 == uVar18) {
          bVar20 = uVar17 <= (uint)uVar22;
        }
        if (bVar20) {
          iVar14 = iVar14 + 1;
          uVar12 = ~((int)uVar15 >> 0x1f);
          uVar4 = (uint)((ulonglong)uVar16 * (ulonglong)uVar17);
          uVar18 = (int)((ulonglong)uVar16 * (ulonglong)uVar17 >> 0x20) + uVar16 * uVar18;
          bVar20 = uVar18 <= uVar12;
          if (uVar12 == uVar18) {
            bVar20 = uVar4 <= ~uVar15;
          }
          if (!bVar20) {
            bVar10 = true;
          }
          uVar17 = uVar15 + uVar4;
          uVar18 = ((int)uVar15 >> 0x1f) + uVar18 + CARRY4(uVar15,uVar4);
        }
        else {
          bVar10 = true;
        }
        if (local_48 != (int *)0x0) break;
LAB_002512e4:
        if (param_5 == (int *)0x0) goto LAB_00250f36;
LAB_002512ea:
        if (local_94 == -1) {
          bVar20 = true;
          goto LAB_00251452;
        }
LAB_002512f8:
        if (local_48 != (int *)0x0) goto LAB_00251300;
LAB_00251478:
        wVar5 = L'\xffffffff';
      }
      if ((uint)local_48[2] < (uint)local_48[3]) {
        local_48[2] = local_48[2] + 4;
      }
      else {
        (**(code **)(*local_48 + 0x28))();
        local_44 = L'\xffffffff';
        if (local_48 == (int *)0x0) goto LAB_002512e4;
      }
      local_44 = L'\xffffffff';
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar5 = *(wchar_t *)local_48[2];
      }
      else {
        wVar5 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar5 == L'\xffffffff') {
        local_48 = (int *)0x0;
        if (param_5 != (int *)0x0) goto LAB_002512ea;
        goto LAB_00250f36;
      }
      local_44 = wVar5;
      if (param_5 == (int *)0x0) goto LAB_002512f8;
      if (local_94 == -1) {
        bVar20 = false;
LAB_00251452:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_94 = *(int *)param_5[2];
        }
        else {
          local_94 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_94 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_94 == -1) == bVar20) goto LAB_00250f36;
        if (local_48 == (int *)0x0) goto LAB_00251478;
LAB_00251300:
        wVar5 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar5 = *(wchar_t *)local_48[2];
          }
          else {
            wVar5 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar5 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar5;
          }
        }
        goto LAB_00250e86;
      }
LAB_00250f36:
      bVar13 = bVar11;
      bVar1 = true;
    }
    else {
      uVar17 = 0;
      uVar18 = 0;
      bVar10 = bVar1;
      bVar13 = 0;
      bVar1 = bVar11;
    }
    goto LAB_00250f40;
  }
  if ((bool)bVar11 != false) {
    uVar17 = 0;
    uVar18 = 0;
    bVar10 = 0;
    bVar13 = 0;
    bVar1 = bVar11;
    goto LAB_00250f40;
  }
  uVar17 = 0;
  uVar18 = 0;
LAB_00250f9a:
  uVar15 = local_3c;
  bVar13 = *(byte *)(iVar9 + 0x10);
  if ((bVar13 == 0) || (*(wchar_t *)(iVar9 + 0x28) != wVar5)) {
    if (wVar5 == *(wchar_t *)(iVar9 + 0x24)) goto LAB_002513e4;
    pwVar6 = wmemchr((wchar_t *)(iVar9 + 0xcc),wVar5,local_84);
    if (pwVar6 == (wchar_t *)0x0) {
      bVar13 = bVar11;
      bVar1 = false;
      goto LAB_00250f40;
    }
    iVar7 = (int)pwVar6 - (iVar9 + 0xcc);
    uVar15 = iVar7 >> 2;
    if (0x3c < iVar7) {
      uVar15 = uVar15 - 6;
    }
    bVar20 = uVar18 <= uVar2;
    if (uVar2 == uVar18) {
      bVar20 = uVar17 <= (uint)uVar22;
    }
    if (bVar20) {
      iVar14 = iVar14 + 1;
      uVar12 = ~((int)uVar15 >> 0x1f);
      uVar4 = (uint)((ulonglong)uVar16 * (ulonglong)uVar17);
      uVar18 = (int)((ulonglong)uVar16 * (ulonglong)uVar17 >> 0x20) + uVar16 * uVar18;
      bVar20 = uVar18 <= uVar12;
      if (uVar12 == uVar18) {
        bVar20 = uVar4 <= ~uVar15;
      }
      if (!bVar20) {
        bVar10 = bVar10 | 1;
      }
      uVar17 = uVar15 + uVar4;
      uVar18 = ((int)uVar15 >> 0x1f) + uVar18 + CARRY4(uVar15,uVar4);
      goto LAB_00251016;
    }
    bVar10 = bVar1;
    if (local_48 != (int *)0x0) goto LAB_0025101c;
LAB_002510fc:
    if (param_5 == (int *)0x0) goto LAB_00251052;
    bVar13 = bVar1;
    if (local_94 == -1) {
LAB_0025110c:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        local_94 = *(int *)param_5[2];
      }
      else {
        local_94 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (local_94 == -1) {
        param_5 = (int *)0x0;
      }
      if ((local_94 == -1) == (bool)bVar13) goto LAB_00251052;
    }
LAB_0025112a:
    if (local_48 == (int *)0x0) {
      wVar5 = L'\xffffffff';
    }
    else {
      wVar5 = local_44;
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar5 = *(wchar_t *)local_48[2];
        }
        else {
          wVar5 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar5 == L'\xffffffff') {
          local_48 = (int *)0x0;
        }
        else {
          local_44 = wVar5;
        }
      }
    }
    goto LAB_00250f9a;
  }
  if (iVar14 == 0) {
    bVar1 = false;
    goto LAB_00250f40;
  }
  uVar4 = local_3c + 1;
  if (local_40 == local_38) {
    uVar12 = 0xf;
  }
  else {
    uVar12 = local_38[0];
  }
  if (uVar12 < uVar4) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar15) = (char)iVar14;
  iVar14 = 0;
  *(undefined1 *)((int)local_40 + uVar4) = 0;
  local_3c = uVar4;
LAB_00251016:
  if (local_48 == (int *)0x0) goto LAB_002510fc;
LAB_0025101c:
  if ((uint)local_48[2] < (uint)local_48[3]) {
    local_48[2] = local_48[2] + 4;
  }
  else {
    (**(code **)(*local_48 + 0x28))();
    local_44 = L'\xffffffff';
    if (local_48 == (int *)0x0) goto LAB_002510fc;
  }
  local_44 = L'\xffffffff';
  if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
    wVar5 = *(wchar_t *)local_48[2];
  }
  else {
    wVar5 = (**(code **)(*local_48 + 0x24))();
  }
  if (wVar5 == L'\xffffffff') {
    local_48 = (int *)0x0;
    goto LAB_002510fc;
  }
  local_44 = wVar5;
  if (param_5 == (int *)0x0) goto LAB_0025112a;
  if (local_94 == -1) {
    bVar13 = 0;
    goto LAB_0025110c;
  }
LAB_00251052:
  if (local_3c != 0) goto LAB_0025105e;
LAB_00250f48:
  bVar13 = bVar21 ^ 1;
  if (iVar14 != 0) {
    bVar13 = 0;
  }
  if (bVar13 != 0) goto LAB_002510b2;
LAB_00250f5e:
  if (bVar11 != 0) goto LAB_002510b2;
  if (bVar10 == 0) {
    if (bVar19) {
      bVar21 = uVar17 != 0;
      uVar17 = -uVar17;
      uVar18 = -uVar18 - (uint)bVar21;
    }
    *param_9 = uVar17;
    param_9[1] = uVar18;
    goto LAB_002510c2;
  }
  uVar2 = 0xffffffff;
  uVar16 = 0xffffffff;
LAB_002510b6:
  *param_9 = uVar2;
  param_9[1] = uVar16;
  *param_8 = 4;
LAB_002510c2:
  if (bVar1 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_002513e4:
  bVar13 = bVar11;
  bVar1 = false;
LAB_00250f40:
  bVar11 = bVar13;
  if (local_3c == 0) goto LAB_00250f48;
LAB_0025105e:
  uVar2 = local_3c;
  uVar16 = local_3c + 1;
  if (local_40 == local_38) {
    uVar15 = 0xf;
  }
  else {
    uVar15 = local_38[0];
  }
  if (uVar15 < uVar16) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar2) = (char)iVar14;
  *(undefined1 *)((int)local_40 + uVar16) = 0;
  local_3c = uVar16;
  iVar9 = __verify_grouping(*(char **)(iVar9 + 8),*(uint *)(iVar9 + 0xc),(string *)&local_40);
  if (iVar9 == 0) {
    *param_8 = 4;
  }
  bVar13 = bVar21 ^ 1;
  if (iVar14 != 0) {
    bVar13 = 0;
  }
  if ((bVar13 == 0) || (local_3c != 0)) goto LAB_00250f5e;
LAB_002510b2:
  uVar2 = 0;
  uVar16 = 0;
  goto LAB_002510b6;
}
