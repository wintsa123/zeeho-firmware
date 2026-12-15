// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned long long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long_long>
// 地址：0x2586b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   unsigned long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  void *pvVar6;
  __numpunct_cache<char> *this;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_68;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_90 = param_6;
  uVar5 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar22 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar16 = *(int *)(iVar22 + uVar5 * 4);
  if (iVar16 == 0) {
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
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar5);
    iVar16 = *(int *)(iVar22 + uVar5 * 4);
  }
  uVar5 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar5 == 0x40) {
    uVar23 = 8;
  }
  else if (uVar5 == 8) {
    uVar23 = 0x10;
  }
  else {
    uVar23 = 10;
  }
  if (param_3 == (int *)0x0) {
LAB_0025902a:
    piVar15 = param_5;
    uVar19 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar22 = 1;
      goto LAB_00258720;
    }
LAB_00258a94:
    bVar24 = false;
    uVar21 = 0;
    iVar22 = 0;
    bVar26 = false;
    bVar4 = 1;
    cVar10 = *(char *)(iVar16 + 0x10);
    goto LAB_00258870;
  }
  uVar19 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar19 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar19 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar19 == 0xffffffff) goto LAB_0025902a;
    }
  }
  iVar22 = 0;
  if (param_5 == (int *)0x0) {
LAB_0025873c:
    uVar21 = uVar19 & 0xff;
    piVar15 = param_5;
  }
  else {
LAB_00258720:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        local_90 = (uint)*(byte *)param_5[2];
        goto LAB_00258728;
      }
      local_90 = (**(code **)(*param_5 + 0x24))(param_5);
      if (local_90 != 0xffffffff) goto LAB_00258728;
      iVar12 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_00258728:
      iVar12 = 0;
    }
    piVar15 = param_3;
    if (iVar12 == iVar22) goto LAB_00258a94;
    piVar15 = param_5;
    if (param_3 != (int *)0x0) {
      if (uVar19 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar19 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar19 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar19 == 0xffffffff) {
            uVar21 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_00258740;
          }
        }
      }
      goto LAB_0025873c;
    }
    uVar21 = 0xff;
  }
LAB_00258740:
  cVar10 = *(char *)(iVar16 + 0x10);
  bVar24 = *(byte *)(iVar16 + 0x4a) == uVar21;
  param_5 = piVar15;
  if ((!bVar24) && (*(byte *)(iVar16 + 0x4b) != uVar21)) {
    bVar24 = false;
    goto LAB_002587d2;
  }
  if (((cVar10 != '\0') && (*(byte *)(iVar16 + 0x25) == uVar21)) ||
     (*(byte *)(iVar16 + 0x24) == uVar21)) goto LAB_002587d2;
  if (param_3 != (int *)0x0) {
    pbVar7 = (byte *)param_3[3];
    if ((byte *)param_3[2] < pbVar7) {
      pbVar13 = (byte *)param_3[2] + 1;
      param_3[2] = (int)pbVar13;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      pbVar13 = (byte *)param_3[2];
      pbVar7 = (byte *)param_3[3];
    }
    if (pbVar13 < pbVar7) {
      uVar19 = (uint)*pbVar13;
    }
    else {
      uVar19 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar19 == 0xffffffff) goto LAB_00258ef2;
    }
    if (piVar15 != (int *)0x0) {
      iVar22 = 0;
      goto LAB_0025878e;
    }
LAB_002587cc:
    uVar21 = uVar19 & 0xff;
LAB_002587d0:
    cVar10 = *(char *)(iVar16 + 0x10);
LAB_002587d2:
    piVar15 = param_3;
    iVar22 = 0;
    bVar26 = false;
    do {
      if (((cVar10 != '\0') && (*(byte *)(iVar16 + 0x25) == uVar21)) ||
         (*(byte *)(iVar16 + 0x24) == uVar21)) {
        bVar4 = 0;
        goto LAB_00258870;
      }
      if (*(byte *)(iVar16 + 0x4e) == uVar21) {
        bVar25 = (bool)(bVar26 ^ 1);
        if (uVar23 == 10) {
          bVar25 = true;
        }
        if (!bVar25) goto LAB_00258802;
        bVar26 = uVar5 == 0 || uVar23 == 8;
        if (uVar5 != 0 && uVar23 != 8) {
          iVar22 = iVar22 + 1;
          bVar26 = bVar25;
          goto LAB_00258830;
        }
        iVar22 = 0;
        uVar23 = 8;
        if (piVar15 != (int *)0x0) goto LAB_00258836;
LAB_00258a30:
        if (param_5 == (int *)0x0) {
          bVar4 = 1;
          piVar15 = param_5;
          goto LAB_00258870;
        }
LAB_00258a38:
        iVar12 = 1;
LAB_00258856:
        if (local_90 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            local_90 = (uint)*(byte *)param_5[2];
            goto LAB_0025885e;
          }
          local_90 = (**(code **)(*param_5 + 0x24))(param_5);
          if (local_90 != 0xffffffff) goto LAB_0025885e;
          iVar14 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_0025885e:
          iVar14 = 0;
        }
        if (iVar14 == iVar12) {
          bVar4 = 1;
          cVar10 = *(char *)(iVar16 + 0x10);
          goto LAB_00258870;
        }
        if (piVar15 != (int *)0x0) {
          if (uVar19 == 0xffffffff) {
            if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
              uVar19 = (uint)*(byte *)piVar15[2];
            }
            else {
              uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
              if (uVar19 == 0xffffffff) {
                uVar21 = 0xff;
                piVar15 = (int *)0x0;
                goto LAB_00258a56;
              }
            }
          }
          goto LAB_00258a52;
        }
        uVar21 = 0xff;
      }
      else {
        if (!bVar26) {
          bVar4 = 0;
          goto LAB_00258870;
        }
LAB_00258802:
        if ((*(byte *)(iVar16 + 0x4c) != uVar21) && (*(byte *)(iVar16 + 0x4d) != uVar21)) {
          bVar4 = 0;
          bVar26 = true;
          goto LAB_00258870;
        }
        if (uVar5 != 0 && uVar23 != 0x10) {
          bVar4 = 0;
          bVar26 = true;
          goto LAB_00258876;
        }
        iVar22 = 0;
        uVar23 = 0x10;
        bVar26 = false;
LAB_00258830:
        if (piVar15 == (int *)0x0) goto LAB_00258a30;
LAB_00258836:
        if ((byte *)piVar15[3] <= (byte *)piVar15[2]) {
          (**(code **)(*piVar15 + 0x28))(piVar15);
          pbVar7 = (byte *)piVar15[2];
          if (pbVar7 < (byte *)piVar15[3]) goto LAB_0025884a;
LAB_00258a72:
          uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
          if (uVar19 != 0xffffffff) goto joined_r0x00258a86;
          if (param_5 != (int *)0x0) {
            piVar15 = (int *)0x0;
            goto LAB_00258a38;
          }
          bVar4 = 1;
          cVar10 = *(char *)(iVar16 + 0x10);
          piVar15 = param_5;
          goto LAB_00258870;
        }
        pbVar7 = (byte *)piVar15[2] + 1;
        piVar15[2] = (int)pbVar7;
        if ((byte *)piVar15[3] <= pbVar7) goto LAB_00258a72;
LAB_0025884a:
        uVar19 = (uint)*pbVar7;
joined_r0x00258a86:
        if (param_5 != (int *)0x0) {
          iVar12 = 0;
          goto LAB_00258856;
        }
LAB_00258a52:
        uVar21 = uVar19 & 0xff;
      }
LAB_00258a56:
      if (!bVar26) goto LAB_00258ed0;
      cVar10 = *(char *)(iVar16 + 0x10);
    } while( true );
  }
LAB_00258ef2:
  if (piVar15 == (int *)0x0) {
    bVar4 = 1;
    cVar10 = *(char *)(iVar16 + 0x10);
    iVar22 = 0;
    bVar26 = false;
    goto LAB_00258870;
  }
  param_3 = (int *)0x0;
  iVar22 = 1;
LAB_0025878e:
  if (local_90 == 0xffffffff) {
    if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
      local_90 = (uint)*(byte *)piVar15[2];
      goto LAB_00258796;
    }
    local_90 = (**(code **)(*piVar15 + 0x24))(piVar15);
    if (local_90 != 0xffffffff) goto LAB_00258796;
    iVar12 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_00258796:
    iVar12 = 0;
  }
  if (iVar12 != iVar22) {
    if (param_3 != (int *)0x0) {
      if (uVar19 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar19 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar19 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar19 == 0xffffffff) {
            uVar21 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_002587d0;
          }
        }
      }
      goto LAB_002587cc;
    }
    uVar21 = 0xff;
    goto LAB_002587d0;
  }
  iVar22 = 0;
  bVar4 = 1;
  bVar26 = false;
  cVar10 = *(char *)(iVar16 + 0x10);
  piVar15 = param_3;
  if (uVar23 != 0x10) goto LAB_00258876;
LAB_002587b0:
  local_68 = 0x16;
LAB_0025887a:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar10 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar27 = __aeabi_uldivmod(0xffffffff,0xffffffff);
  uVar8 = (uint)((ulonglong)uVar27 >> 0x20);
  bVar2 = *(byte *)(iVar16 + 100);
  uVar5 = local_3c;
  bVar17 = bVar4;
  bVar3 = bVar4;
  bVar1 = bVar4;
  if (bVar2 == 0) {
    if (bVar4 == 0) {
      local_98 = 0;
      local_94 = 0;
LAB_002588d2:
      if (local_68 < 0xb) {
        if ((uVar21 < 0x30) || (local_68 + 0x30 <= uVar21)) goto LAB_00258d92;
        uVar5 = uVar21 - 0x30;
      }
      else {
        uVar5 = uVar21 - 0x30;
        if (9 < (uVar5 & 0xff)) {
          if (uVar21 - 0x61 < 6) {
            uVar5 = uVar21 - 0x57;
          }
          else {
            if (5 < uVar21 - 0x41) goto LAB_00258d92;
            uVar5 = uVar21 - 0x37;
          }
        }
      }
      bVar25 = local_94 <= uVar8;
      if (uVar8 == local_94) {
        bVar25 = local_98 <= (uint)uVar27;
      }
      if (bVar25) {
        iVar22 = iVar22 + 1;
        uVar18 = ~((int)uVar5 >> 0x1f);
        uVar21 = (uint)((ulonglong)uVar23 * (ulonglong)local_98);
        uVar9 = (int)((ulonglong)uVar23 * (ulonglong)local_98 >> 0x20) + uVar23 * local_94;
        bVar25 = uVar9 <= uVar18;
        if (uVar18 == uVar9) {
          bVar25 = uVar21 <= ~uVar5;
        }
        if (!bVar25) {
          bVar17 = 1;
        }
        local_98 = uVar5 + uVar21;
        local_94 = ((int)uVar5 >> 0x1f) + uVar9 + (uint)CARRY4(uVar5,uVar21);
      }
      else {
        bVar17 = 1;
      }
      if (piVar15 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_0025898e;
        iVar12 = 1;
      }
      else {
        if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
          pbVar7 = (byte *)piVar15[2] + 1;
          piVar15[2] = (int)pbVar7;
          if ((byte *)piVar15[3] <= pbVar7) goto LAB_00258dc4;
LAB_00258970:
          uVar19 = (uint)*pbVar7;
          if (param_5 != (int *)0x0) goto LAB_0025897a;
          goto LAB_00258cc0;
        }
        (**(code **)(*piVar15 + 0x28))(piVar15);
        pbVar7 = (byte *)piVar15[2];
        if (pbVar7 < (byte *)piVar15[3]) goto LAB_00258970;
LAB_00258dc4:
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00258cc0;
LAB_0025897a:
          iVar12 = 0;
          goto LAB_0025897e;
        }
        if (param_5 == (int *)0x0) {
          piVar15 = (int *)0x0;
          uVar5 = local_3c;
          bVar3 = 1;
          goto joined_r0x00258b86;
        }
        piVar15 = (int *)0x0;
        iVar12 = 1;
      }
LAB_0025897e:
      if (local_90 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          local_90 = (uint)*(byte *)param_5[2];
          goto LAB_00258986;
        }
        local_90 = (**(code **)(*param_5 + 0x24))(param_5);
        if (local_90 != 0xffffffff) goto LAB_00258986;
        iVar14 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_00258986:
        iVar14 = 0;
      }
      if (iVar14 == iVar12) goto LAB_0025898e;
      if (piVar15 == (int *)0x0) {
        uVar21 = 0xff;
        goto LAB_002588d2;
      }
      if (uVar19 != 0xffffffff) goto LAB_00258cc0;
      if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
        uVar19 = (uint)*(byte *)piVar15[2];
      }
      else {
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 == 0xffffffff) {
          uVar21 = 0xff;
          piVar15 = (int *)0x0;
          goto LAB_002588d2;
        }
      }
LAB_00258cc0:
      uVar21 = uVar19 & 0xff;
      goto LAB_002588d2;
    }
    local_98 = 0;
    local_94 = 0;
    bVar1 = 0;
    bVar17 = bVar2;
  }
  else {
    if (bVar4 == 0) {
      local_98 = 0;
      local_94 = 0;
LAB_00258abe:
      uVar5 = local_3c;
      bVar1 = *(byte *)(iVar16 + 0x10);
      bVar20 = bVar2;
      bVar3 = bVar2;
      if ((bVar1 == 0) || (*(byte *)(iVar16 + 0x25) != uVar21)) {
        if (*(byte *)(iVar16 + 0x24) == uVar21) goto LAB_00258d92;
        pvVar6 = memchr((void *)(iVar16 + 0x4e),uVar21,local_68);
        if (pvVar6 == (void *)0x0) {
          uVar5 = local_3c;
          bVar3 = 0;
          bVar1 = bVar4;
          goto joined_r0x00258b86;
        }
        uVar5 = (int)pvVar6 - (iVar16 + 0x4e);
        if (0xf < (int)uVar5) {
          uVar5 = uVar5 - 6;
        }
        bVar25 = local_94 <= uVar8;
        if (uVar8 == local_94) {
          bVar25 = local_98 <= (uint)uVar27;
        }
        if (bVar25) {
          uVar18 = ~((int)uVar5 >> 0x1f);
          iVar22 = iVar22 + 1;
          uVar21 = (uint)((ulonglong)uVar23 * (ulonglong)local_98);
          uVar9 = (int)((ulonglong)uVar23 * (ulonglong)local_98 >> 0x20) + uVar23 * local_94;
          bVar25 = uVar9 <= uVar18;
          if (uVar18 == uVar9) {
            bVar25 = uVar21 <= ~uVar5;
          }
          if (!bVar25) {
            bVar17 = bVar17 | 1;
          }
          local_98 = uVar5 + uVar21;
          local_94 = ((int)uVar5 >> 0x1f) + uVar9 + CARRY4(uVar5,uVar21);
          goto LAB_00258b4c;
        }
        bVar17 = bVar2;
        if (piVar15 != (int *)0x0) goto LAB_00258b50;
LAB_00258c32:
        uVar5 = local_3c;
        bVar1 = bVar4;
        if (param_5 == (int *)0x0) goto joined_r0x00258b86;
      }
      else {
        if (iVar22 == 0) {
          bVar3 = 0;
          goto joined_r0x00258b86;
        }
        uVar21 = local_3c + 1;
        if (local_40 == local_38) {
          uVar9 = 0xf;
        }
        else {
          uVar9 = local_38[0];
        }
        if (uVar9 < uVar21) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar5) = (char)iVar22;
        iVar22 = 0;
        *(undefined1 *)((int)local_40 + uVar21) = 0;
        local_3c = uVar21;
LAB_00258b4c:
        if (piVar15 == (int *)0x0) goto LAB_00258c32;
LAB_00258b50:
        if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
          pbVar7 = (byte *)piVar15[2] + 1;
          piVar15[2] = (int)pbVar7;
          if ((byte *)piVar15[3] <= pbVar7) goto LAB_00258d6a;
LAB_00258b64:
          uVar19 = (uint)*pbVar7;
          if (param_5 != (int *)0x0) goto LAB_00258b6e;
          goto LAB_00258c94;
        }
        (**(code **)(*piVar15 + 0x28))(piVar15);
        pbVar7 = (byte *)piVar15[2];
        if (pbVar7 < (byte *)piVar15[3]) goto LAB_00258b64;
LAB_00258d6a:
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00258c94;
LAB_00258b6e:
          bVar20 = 0;
          goto LAB_00258b72;
        }
        if (param_5 == (int *)0x0) {
          piVar15 = (int *)0x0;
          uVar5 = local_3c;
          bVar1 = bVar4;
          goto joined_r0x00258b86;
        }
        piVar15 = (int *)0x0;
      }
LAB_00258b72:
      if (local_90 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          local_90 = (uint)*(byte *)param_5[2];
          goto LAB_00258b78;
        }
        local_90 = (**(code **)(*param_5 + 0x24))(param_5);
        if (local_90 != 0xffffffff) goto LAB_00258b78;
        param_5 = (int *)0x0;
        bVar11 = bVar2;
      }
      else {
LAB_00258b78:
        bVar11 = 0;
      }
      uVar5 = local_3c;
      bVar1 = bVar4;
      if (bVar11 == bVar20) goto joined_r0x00258b86;
      if (piVar15 == (int *)0x0) {
        uVar21 = 0xff;
        goto LAB_00258abe;
      }
      if (uVar19 != 0xffffffff) goto LAB_00258c94;
      if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
        uVar19 = (uint)*(byte *)piVar15[2];
      }
      else {
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 == 0xffffffff) {
          uVar21 = 0xff;
          piVar15 = (int *)0x0;
          goto LAB_00258abe;
        }
      }
LAB_00258c94:
      uVar21 = uVar19 & 0xff;
      goto LAB_00258abe;
    }
    bVar17 = 0;
    bVar1 = 0;
    local_98 = 0;
    local_94 = 0;
  }
joined_r0x00258b86:
  if (uVar5 == 0) {
    bVar26 = (bool)(bVar26 ^ 1);
    if (iVar22 != 0) {
      bVar26 = false;
    }
    local_3c = 0;
    if (!bVar26) goto LAB_002589b8;
LAB_00258be6:
    uVar5 = 0;
    uVar23 = 0;
  }
  else {
    uVar23 = uVar5 + 1;
    if (local_40 == local_38) {
      uVar21 = 0xf;
    }
    else {
      uVar21 = local_38[0];
    }
    if (uVar21 < uVar23) {
      local_3c = uVar5;
      __cxx11::string::_M_mutate((string *)&local_40,uVar5,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar5) = (char)iVar22;
    *(undefined1 *)((int)local_40 + uVar23) = 0;
    local_3c = uVar23;
    iVar16 = __verify_grouping(*(char **)(iVar16 + 8),*(uint *)(iVar16 + 0xc),(string *)&local_40);
    if (iVar16 == 0) {
      *param_8 = 4;
    }
    bVar26 = (bool)(bVar26 ^ 1);
    if (iVar22 != 0) {
      bVar26 = false;
    }
    if ((bVar26) && (local_3c == 0)) goto LAB_00258be6;
LAB_002589b8:
    if (bVar1 != 0) goto LAB_00258be6;
    if (bVar17 == 0) {
      if (bVar24) {
        bVar26 = local_98 != 0;
        local_98 = -local_98;
        local_94 = -local_94 - (uint)bVar26;
      }
      *param_9 = local_98;
      param_9[1] = local_94;
      goto LAB_00258bf6;
    }
    uVar5 = 0xffffffff;
    uVar23 = 0xffffffff;
  }
  *param_9 = uVar5;
  param_9[1] = uVar23;
  *param_8 = 4;
LAB_00258bf6:
  if (bVar3 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar15;
  param_1[1] = uVar19;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_00258ed0:
  cVar10 = *(char *)(iVar16 + 0x10);
  bVar4 = 0;
LAB_00258870:
  if (uVar23 == 0x10) goto LAB_002587b0;
LAB_00258876:
  local_68 = uVar23;
  goto LAB_0025887a;
LAB_0025898e:
  uVar5 = local_3c;
  bVar3 = 1;
  goto joined_r0x00258b86;
LAB_00258d92:
  uVar5 = local_3c;
  bVar3 = 0;
  bVar1 = bVar4;
  goto joined_r0x00258b86;
}
