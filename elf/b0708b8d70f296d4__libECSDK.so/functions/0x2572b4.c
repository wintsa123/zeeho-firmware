// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunc…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long>
// 地址：0x2572b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  __numpunct_cache<char> *this;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar6 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar13 = *(int *)(iVar6 + uVar1 * 4);
  if (iVar13 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_00326540;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar1);
    iVar13 = *(int *)(iVar6 + uVar1 * 4);
  }
  uVar1 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar1 == 0x40) {
    uVar14 = 8;
  }
  else if (uVar1 == 8) {
    uVar14 = 0x10;
  }
  else {
    uVar14 = 10;
  }
  if (param_3 == (int *)0x0) {
LAB_00257b62:
    piVar12 = param_5;
    uVar17 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar6 = 1;
      goto LAB_0025731c;
    }
LAB_0025762e:
    bVar20 = false;
    uVar18 = 0;
    iVar6 = 0;
    bVar15 = false;
    local_74 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    goto LAB_00257468;
  }
  uVar17 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar17 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar17 == 0xffffffff) goto LAB_00257b62;
    }
  }
  iVar6 = 0;
  if (param_5 == (int *)0x0) {
LAB_00257338:
    uVar18 = uVar17 & 0xff;
    piVar12 = param_5;
  }
  else {
LAB_0025731c:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        param_6 = (uint)*(byte *)param_5[2];
        goto LAB_00257324;
      }
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
      if (param_6 != 0xffffffff) goto LAB_00257324;
      iVar7 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_00257324:
      iVar7 = 0;
    }
    piVar12 = param_3;
    if (iVar7 == iVar6) goto LAB_0025762e;
    piVar12 = param_5;
    if (param_3 != (int *)0x0) {
      if (uVar17 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar17 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar17 == 0xffffffff) {
            uVar18 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_0025733c;
          }
        }
      }
      goto LAB_00257338;
    }
    uVar18 = 0xff;
  }
LAB_0025733c:
  cVar5 = *(char *)(iVar13 + 0x10);
  bVar20 = *(byte *)(iVar13 + 0x4a) == uVar18;
  param_5 = piVar12;
  if ((!bVar20) && (*(byte *)(iVar13 + 0x4b) != uVar18)) {
    bVar20 = false;
    goto LAB_002573ce;
  }
  if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
     (*(byte *)(iVar13 + 0x24) == uVar18)) goto LAB_002573ce;
  if (param_3 != (int *)0x0) {
    pbVar4 = (byte *)param_3[3];
    if ((byte *)param_3[2] < pbVar4) {
      pbVar8 = (byte *)param_3[2] + 1;
      param_3[2] = (int)pbVar8;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      pbVar8 = (byte *)param_3[2];
      pbVar4 = (byte *)param_3[3];
    }
    if (pbVar8 < pbVar4) {
      uVar17 = (uint)*pbVar8;
    }
    else {
      uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar17 == 0xffffffff) goto LAB_00257a52;
    }
    if (piVar12 != (int *)0x0) {
      iVar6 = 0;
      goto LAB_0025738c;
    }
LAB_002573c8:
    uVar18 = uVar17 & 0xff;
LAB_002573cc:
    cVar5 = *(char *)(iVar13 + 0x10);
LAB_002573ce:
    piVar12 = param_3;
    iVar6 = 0;
    bVar15 = false;
    do {
      if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
         (*(byte *)(iVar13 + 0x24) == uVar18)) {
        local_74 = 0;
        goto LAB_00257468;
      }
      if (*(byte *)(iVar13 + 0x4e) == uVar18) {
        bVar16 = (bool)(bVar15 ^ 1);
        if (uVar14 == 10) {
          bVar16 = true;
        }
        if (!bVar16) goto LAB_002573fc;
        bVar15 = uVar1 == 0 || uVar14 == 8;
        if (uVar1 != 0 && uVar14 != 8) {
          iVar6 = iVar6 + 1;
          bVar15 = bVar16;
          goto LAB_00257428;
        }
        iVar6 = 0;
        uVar14 = 8;
        if (piVar12 != (int *)0x0) goto LAB_0025742e;
LAB_002575ca:
        if (param_5 == (int *)0x0) {
          local_74 = 1;
          piVar12 = param_5;
          goto LAB_00257468;
        }
LAB_002575d2:
        iVar7 = 1;
LAB_0025744e:
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            param_6 = (uint)*(byte *)param_5[2];
            goto LAB_00257456;
          }
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (param_6 != 0xffffffff) goto LAB_00257456;
          iVar10 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_00257456:
          iVar10 = 0;
        }
        if (iVar10 == iVar7) {
          local_74 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          goto LAB_00257468;
        }
        if (piVar12 != (int *)0x0) {
          if (uVar17 == 0xffffffff) {
            if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
              uVar17 = (uint)*(byte *)piVar12[2];
            }
            else {
              uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
              if (uVar17 == 0xffffffff) {
                uVar18 = 0xff;
                piVar12 = (int *)0x0;
                goto LAB_002575f0;
              }
            }
          }
          goto LAB_002575ec;
        }
        uVar18 = 0xff;
      }
      else {
        if (!bVar15) {
          local_74 = 0;
          goto LAB_00257468;
        }
LAB_002573fc:
        if ((*(byte *)(iVar13 + 0x4c) != uVar18) && (*(byte *)(iVar13 + 0x4d) != uVar18)) {
          local_74 = 0;
          bVar15 = true;
          goto LAB_00257468;
        }
        if (uVar1 != 0 && uVar14 != 0x10) {
          local_74 = 0;
          bVar15 = true;
          goto LAB_0025746c;
        }
        iVar6 = 0;
        uVar14 = 0x10;
        bVar15 = false;
LAB_00257428:
        if (piVar12 == (int *)0x0) goto LAB_002575ca;
LAB_0025742e:
        if ((byte *)piVar12[3] <= (byte *)piVar12[2]) {
          (**(code **)(*piVar12 + 0x28))(piVar12);
          pbVar4 = (byte *)piVar12[2];
          if (pbVar4 < (byte *)piVar12[3]) goto LAB_00257442;
LAB_0025760c:
          uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
          if (uVar17 != 0xffffffff) goto joined_r0x00257620;
          if (param_5 != (int *)0x0) {
            piVar12 = (int *)0x0;
            goto LAB_002575d2;
          }
          local_74 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          piVar12 = param_5;
          goto LAB_00257468;
        }
        pbVar4 = (byte *)piVar12[2] + 1;
        piVar12[2] = (int)pbVar4;
        if ((byte *)piVar12[3] <= pbVar4) goto LAB_0025760c;
LAB_00257442:
        uVar17 = (uint)*pbVar4;
joined_r0x00257620:
        if (param_5 != (int *)0x0) {
          iVar7 = 0;
          goto LAB_0025744e;
        }
LAB_002575ec:
        uVar18 = uVar17 & 0xff;
      }
LAB_002575f0:
      if (!bVar15) goto LAB_00257a2e;
      cVar5 = *(char *)(iVar13 + 0x10);
    } while( true );
  }
LAB_00257a52:
  if (piVar12 == (int *)0x0) {
    local_74 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    iVar6 = 0;
    bVar15 = false;
    goto LAB_00257468;
  }
  param_3 = (int *)0x0;
  iVar6 = 1;
LAB_0025738c:
  if (param_6 == 0xffffffff) {
    if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
      param_6 = (uint)*(byte *)piVar12[2];
      goto LAB_00257394;
    }
    param_6 = (**(code **)(*piVar12 + 0x24))(piVar12);
    if (param_6 != 0xffffffff) goto LAB_00257394;
    iVar7 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_00257394:
    iVar7 = 0;
  }
  if (iVar7 != iVar6) {
    if (param_3 != (int *)0x0) {
      if (uVar17 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar17 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar17 == 0xffffffff) {
            uVar18 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_002573cc;
          }
        }
      }
      goto LAB_002573c8;
    }
    uVar18 = 0xff;
    goto LAB_002573cc;
  }
  iVar6 = 0;
  local_74 = 1;
  bVar15 = false;
  cVar5 = *(char *)(iVar13 + 0x10);
  piVar12 = param_3;
  if (uVar14 != 0x10) goto LAB_0025746c;
LAB_002573ac:
  local_6c = 0x16;
LAB_0025746e:
  local_60 = local_74;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar5 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar2 = __aeabi_uidiv(0xffffffff,uVar14);
  uVar9 = (uint)*(byte *)(iVar13 + 100);
  uVar1 = local_3c;
  if (uVar9 == 0) {
    if (local_74 == 0) {
      local_78 = local_74;
      local_7c = local_74;
LAB_002574b4:
      if (local_6c < 0xb) {
        if ((uVar18 < 0x30) || (local_6c + 0x30 <= uVar18)) goto LAB_002578ec;
        uVar1 = uVar18 - 0x30;
      }
      else {
        uVar1 = uVar18 - 0x30;
        if (9 < (uVar1 & 0xff)) {
          if (uVar18 - 0x61 < 6) {
            uVar1 = uVar18 - 0x57;
          }
          else {
            if (5 < uVar18 - 0x41) goto LAB_002578ec;
            uVar1 = uVar18 - 0x37;
          }
        }
      }
      if (uVar2 < local_7c) {
        local_78 = 1;
      }
      else {
        iVar6 = iVar6 + 1;
        if (~uVar1 < local_7c * uVar14) {
          local_78 = 1;
        }
        local_7c = local_7c * uVar14 + uVar1;
      }
      if (piVar12 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_00257536;
        iVar7 = 1;
      }
      else {
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_0025791e;
LAB_00257518:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_00257522;
          goto LAB_00257816;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_00257518;
LAB_0025791e:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00257816;
LAB_00257522:
          iVar7 = 0;
          goto LAB_00257526;
        }
        if (param_5 == (int *)0x0) {
          local_60 = 1;
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x002576e6;
        }
        piVar12 = (int *)0x0;
        iVar7 = 1;
      }
LAB_00257526:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_0025752e;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_0025752e;
        iVar10 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_0025752e:
        iVar10 = 0;
      }
      if (iVar10 == iVar7) goto LAB_00257536;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_002574b4;
      }
      if (uVar17 != 0xffffffff) goto LAB_00257816;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_002574b4;
        }
      }
LAB_00257816:
      uVar18 = uVar17 & 0xff;
      goto LAB_002574b4;
    }
    local_7c = 0;
    local_78 = uVar9;
    local_74 = 0;
  }
  else {
    if (local_74 == 0) {
      local_7c = local_74;
      local_78 = local_74;
LAB_00257652:
      uVar1 = local_3c;
      local_60 = uVar9;
      uVar19 = uVar9;
      if ((*(byte *)(iVar13 + 0x10) == 0) || (*(byte *)(iVar13 + 0x25) != uVar18)) {
        if (*(byte *)(iVar13 + 0x24) == uVar18) goto LAB_002578ec;
        pvVar3 = memchr((void *)(iVar13 + 0x4e),uVar18,local_6c);
        if (pvVar3 == (void *)0x0) {
          local_60 = 0;
          uVar1 = local_3c;
          goto joined_r0x002576e6;
        }
        uVar1 = (int)pvVar3 - (iVar13 + 0x4e);
        if (0xf < (int)uVar1) {
          uVar1 = uVar1 - 6;
        }
        if (local_7c <= uVar2) {
          iVar6 = iVar6 + 1;
          if (~uVar1 < local_7c * uVar14) {
            local_78 = local_78 | 1;
          }
          local_7c = uVar1 + local_7c * uVar14;
          goto LAB_002576ac;
        }
        local_78 = uVar9;
        if (piVar12 != (int *)0x0) goto LAB_002576b0;
LAB_00257788:
        uVar1 = local_3c;
        if (param_5 == (int *)0x0) goto joined_r0x002576e6;
      }
      else {
        if (iVar6 == 0) {
          local_60 = 0;
          local_74 = (uint)*(byte *)(iVar13 + 0x10);
          goto joined_r0x002576e6;
        }
        uVar18 = local_3c + 1;
        if (local_40 == local_38) {
          uVar11 = 0xf;
        }
        else {
          uVar11 = local_38[0];
        }
        if (uVar11 < uVar18) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar1) = (char)iVar6;
        iVar6 = 0;
        *(undefined1 *)((int)local_40 + uVar18) = 0;
        local_3c = uVar18;
LAB_002576ac:
        if (piVar12 == (int *)0x0) goto LAB_00257788;
LAB_002576b0:
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_002578c4;
LAB_002576c4:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_002576ce;
          goto LAB_002577ea;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_002576c4;
LAB_002578c4:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_002577ea;
LAB_002576ce:
          uVar19 = 0;
          goto LAB_002576d2;
        }
        if (param_5 == (int *)0x0) {
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x002576e6;
        }
        piVar12 = (int *)0x0;
      }
LAB_002576d2:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_002576d8;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_002576d8;
        param_5 = (int *)0x0;
        uVar18 = uVar9;
      }
      else {
LAB_002576d8:
        uVar18 = 0;
      }
      uVar1 = local_3c;
      if (uVar18 == uVar19) goto joined_r0x002576e6;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_00257652;
      }
      if (uVar17 != 0xffffffff) goto LAB_002577ea;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_00257652;
        }
      }
LAB_002577ea:
      uVar18 = uVar17 & 0xff;
      goto LAB_00257652;
    }
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
  }
joined_r0x002576e6:
  if (uVar1 == 0) {
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar6 != 0) {
      bVar15 = false;
    }
    local_3c = 0;
    if (!bVar15) goto LAB_00257560;
LAB_00257740:
    uVar1 = 0;
  }
  else {
    uVar14 = uVar1 + 1;
    if (local_40 == local_38) {
      uVar18 = 0xf;
    }
    else {
      uVar18 = local_38[0];
    }
    if (uVar18 < uVar14) {
      local_3c = uVar1;
      __cxx11::string::_M_mutate((string *)&local_40,uVar1,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar1) = (char)iVar6;
    *(undefined1 *)((int)local_40 + uVar14) = 0;
    local_3c = uVar14;
    iVar13 = __verify_grouping(*(char **)(iVar13 + 8),*(uint *)(iVar13 + 0xc),(string *)&local_40);
    if (iVar13 == 0) {
      *param_8 = 4;
    }
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar6 != 0) {
      bVar15 = false;
    }
    if ((bVar15) && (local_3c == 0)) goto LAB_00257740;
LAB_00257560:
    if (local_74 != 0) goto LAB_00257740;
    if (local_78 == 0) {
      if (bVar20) {
        local_7c = -local_7c;
      }
      *param_9 = local_7c;
      goto LAB_0025774c;
    }
    uVar1 = 0xffffffff;
  }
  *param_9 = uVar1;
  *param_8 = 4;
LAB_0025774c:
  if (local_60 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar12;
  param_1[1] = uVar17;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_00257a2e:
  cVar5 = *(char *)(iVar13 + 0x10);
  local_74 = 0;
LAB_00257468:
  if (uVar14 == 0x10) goto LAB_002573ac;
LAB_0025746c:
  local_6c = uVar14;
  goto LAB_0025746e;
LAB_00257536:
  local_60 = 1;
  uVar1 = local_3c;
  goto joined_r0x002576e6;
LAB_002578ec:
  local_60 = 0;
  uVar1 = local_3c;
  goto joined_r0x002576e6;
}
