// 功能：实现 _M_extract_int[abi:cxx11]<long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_0032…
// 名称：_M_extract_int[abi:cxx11]<long_long>
// 地址：0x257c28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long_long>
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
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_70;
  uint local_60;
  int local_5c;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_98 = param_6;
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
LAB_002585e6:
    piVar15 = param_5;
    uVar19 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar22 = 1;
      goto LAB_00257c90;
    }
LAB_00258014:
    bVar24 = false;
    uVar21 = 0;
    iVar22 = 0;
    bVar26 = false;
    bVar4 = 1;
    cVar10 = *(char *)(iVar16 + 0x10);
    goto LAB_00257de0;
  }
  uVar19 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar19 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar19 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar19 == 0xffffffff) goto LAB_002585e6;
    }
  }
  iVar22 = 0;
  if (param_5 == (int *)0x0) {
LAB_00257cac:
    uVar21 = uVar19 & 0xff;
    piVar15 = param_5;
  }
  else {
LAB_00257c90:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        local_98 = (uint)*(byte *)param_5[2];
        goto LAB_00257c98;
      }
      local_98 = (**(code **)(*param_5 + 0x24))(param_5);
      if (local_98 != 0xffffffff) goto LAB_00257c98;
      iVar12 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_00257c98:
      iVar12 = 0;
    }
    piVar15 = param_3;
    if (iVar12 == iVar22) goto LAB_00258014;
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
            goto LAB_00257cb0;
          }
        }
      }
      goto LAB_00257cac;
    }
    uVar21 = 0xff;
  }
LAB_00257cb0:
  cVar10 = *(char *)(iVar16 + 0x10);
  bVar24 = *(byte *)(iVar16 + 0x4a) == uVar21;
  param_5 = piVar15;
  if ((!bVar24) && (*(byte *)(iVar16 + 0x4b) != uVar21)) {
    bVar24 = false;
    goto LAB_00257d42;
  }
  if (((cVar10 != '\0') && (*(byte *)(iVar16 + 0x25) == uVar21)) ||
     (*(byte *)(iVar16 + 0x24) == uVar21)) goto LAB_00257d42;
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
      if (uVar19 == 0xffffffff) goto LAB_002584ac;
    }
    if (piVar15 != (int *)0x0) {
      iVar22 = 0;
      goto LAB_00257cfe;
    }
LAB_00257d3c:
    uVar21 = uVar19 & 0xff;
LAB_00257d40:
    cVar10 = *(char *)(iVar16 + 0x10);
LAB_00257d42:
    piVar15 = param_3;
    iVar22 = 0;
    bVar26 = false;
    do {
      if (((cVar10 != '\0') && (*(byte *)(iVar16 + 0x25) == uVar21)) ||
         (*(byte *)(iVar16 + 0x24) == uVar21)) {
        bVar4 = 0;
        goto LAB_00257de0;
      }
      if (*(byte *)(iVar16 + 0x4e) == uVar21) {
        bVar25 = (bool)(bVar26 ^ 1);
        if (uVar23 == 10) {
          bVar25 = true;
        }
        if (!bVar25) goto LAB_00257d72;
        bVar26 = uVar5 == 0 || uVar23 == 8;
        if (uVar5 != 0 && uVar23 != 8) {
          iVar22 = iVar22 + 1;
          bVar26 = bVar25;
          goto LAB_00257da0;
        }
        iVar22 = 0;
        uVar23 = 8;
        if (piVar15 != (int *)0x0) goto LAB_00257da6;
LAB_00257fb0:
        if (param_5 == (int *)0x0) {
          bVar4 = 1;
          piVar15 = param_5;
          goto LAB_00257de0;
        }
LAB_00257fb8:
        iVar12 = 1;
LAB_00257dc6:
        if (local_98 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            local_98 = (uint)*(byte *)param_5[2];
            goto LAB_00257dce;
          }
          local_98 = (**(code **)(*param_5 + 0x24))(param_5);
          if (local_98 != 0xffffffff) goto LAB_00257dce;
          iVar14 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_00257dce:
          iVar14 = 0;
        }
        if (iVar14 == iVar12) {
          bVar4 = 1;
          cVar10 = *(char *)(iVar16 + 0x10);
          goto LAB_00257de0;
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
                goto LAB_00257fd6;
              }
            }
          }
          goto LAB_00257fd2;
        }
        uVar21 = 0xff;
      }
      else {
        if (!bVar26) {
          bVar4 = 0;
          goto LAB_00257de0;
        }
LAB_00257d72:
        if ((*(byte *)(iVar16 + 0x4c) != uVar21) && (*(byte *)(iVar16 + 0x4d) != uVar21)) {
          bVar4 = 0;
          bVar26 = true;
          goto LAB_00257de0;
        }
        if (uVar5 != 0 && uVar23 != 0x10) {
          bVar4 = 0;
          bVar26 = true;
          goto LAB_00257de6;
        }
        iVar22 = 0;
        uVar23 = 0x10;
        bVar26 = false;
LAB_00257da0:
        if (piVar15 == (int *)0x0) goto LAB_00257fb0;
LAB_00257da6:
        if ((byte *)piVar15[3] <= (byte *)piVar15[2]) {
          (**(code **)(*piVar15 + 0x28))(piVar15);
          pbVar7 = (byte *)piVar15[2];
          if (pbVar7 < (byte *)piVar15[3]) goto LAB_00257dba;
LAB_00257ff2:
          uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
          if (uVar19 != 0xffffffff) goto joined_r0x00258006;
          if (param_5 != (int *)0x0) {
            piVar15 = (int *)0x0;
            goto LAB_00257fb8;
          }
          bVar4 = 1;
          cVar10 = *(char *)(iVar16 + 0x10);
          piVar15 = param_5;
          goto LAB_00257de0;
        }
        pbVar7 = (byte *)piVar15[2] + 1;
        piVar15[2] = (int)pbVar7;
        if ((byte *)piVar15[3] <= pbVar7) goto LAB_00257ff2;
LAB_00257dba:
        uVar19 = (uint)*pbVar7;
joined_r0x00258006:
        if (param_5 != (int *)0x0) {
          iVar12 = 0;
          goto LAB_00257dc6;
        }
LAB_00257fd2:
        uVar21 = uVar19 & 0xff;
      }
LAB_00257fd6:
      if (!bVar26) goto LAB_0025848a;
      cVar10 = *(char *)(iVar16 + 0x10);
    } while( true );
  }
LAB_002584ac:
  if (piVar15 == (int *)0x0) {
    bVar4 = 1;
    cVar10 = *(char *)(iVar16 + 0x10);
    iVar22 = 0;
    bVar26 = false;
    goto LAB_00257de0;
  }
  param_3 = (int *)0x0;
  iVar22 = 1;
LAB_00257cfe:
  if (local_98 == 0xffffffff) {
    if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
      local_98 = (uint)*(byte *)piVar15[2];
      goto LAB_00257d06;
    }
    local_98 = (**(code **)(*piVar15 + 0x24))(piVar15);
    if (local_98 != 0xffffffff) goto LAB_00257d06;
    iVar12 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_00257d06:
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
            goto LAB_00257d40;
          }
        }
      }
      goto LAB_00257d3c;
    }
    uVar21 = 0xff;
    goto LAB_00257d40;
  }
  iVar22 = 0;
  bVar4 = 1;
  bVar26 = false;
  cVar10 = *(char *)(iVar16 + 0x10);
  piVar15 = param_3;
  if (uVar23 != 0x10) goto LAB_00257de6;
LAB_00257d20:
  local_70 = 0x16;
LAB_00257dea:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar10 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar24) {
    local_60 = 0;
    local_5c = -0x80000000;
  }
  else {
    local_60 = 0xffffffff;
    local_5c = 0x7fffffff;
  }
  uVar27 = __aeabi_uldivmod(local_60,local_5c);
  uVar8 = (uint)((ulonglong)uVar27 >> 0x20);
  bVar2 = *(byte *)(iVar16 + 100);
  uVar5 = local_3c;
  bVar17 = bVar4;
  bVar3 = bVar4;
  bVar1 = bVar4;
  if (bVar2 == 0) {
    if (bVar4 == 0) {
      local_a0 = 0;
      local_9c = 0;
LAB_00257e50:
      if (local_70 < 0xb) {
        if ((uVar21 < 0x30) || (local_70 + 0x30 <= uVar21)) goto LAB_00258326;
        uVar5 = uVar21 - 0x30;
      }
      else {
        uVar5 = uVar21 - 0x30;
        if (9 < (uVar5 & 0xff)) {
          if (uVar21 - 0x61 < 6) {
            uVar5 = uVar21 - 0x57;
          }
          else {
            if (5 < uVar21 - 0x41) goto LAB_00258326;
            uVar5 = uVar21 - 0x37;
          }
        }
      }
      bVar25 = local_9c <= uVar8;
      if (uVar8 == local_9c) {
        bVar25 = local_a0 <= (uint)uVar27;
      }
      if (bVar25) {
        iVar22 = iVar22 + 1;
        uVar18 = (local_5c - ((int)uVar5 >> 0x1f)) - (uint)(local_60 < uVar5);
        uVar21 = (uint)((ulonglong)uVar23 * (ulonglong)local_a0);
        uVar9 = (int)((ulonglong)uVar23 * (ulonglong)local_a0 >> 0x20) + uVar23 * local_9c;
        bVar25 = uVar9 <= uVar18;
        if (uVar18 == uVar9) {
          bVar25 = uVar21 <= local_60 - uVar5;
        }
        if (!bVar25) {
          bVar17 = 1;
        }
        local_a0 = uVar5 + uVar21;
        local_9c = ((int)uVar5 >> 0x1f) + uVar9 + (uint)CARRY4(uVar5,uVar21);
      }
      else {
        bVar17 = 1;
      }
      if (piVar15 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_00257f12;
        iVar12 = 1;
      }
      else {
        if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
          pbVar7 = (byte *)piVar15[2] + 1;
          piVar15[2] = (int)pbVar7;
          if ((byte *)piVar15[3] <= pbVar7) goto LAB_00258358;
LAB_00257ef4:
          uVar19 = (uint)*pbVar7;
          if (param_5 != (int *)0x0) goto LAB_00257efe;
          goto LAB_00258254;
        }
        (**(code **)(*piVar15 + 0x28))(piVar15);
        pbVar7 = (byte *)piVar15[2];
        if (pbVar7 < (byte *)piVar15[3]) goto LAB_00257ef4;
LAB_00258358:
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00258254;
LAB_00257efe:
          iVar12 = 0;
          goto LAB_00257f02;
        }
        if (param_5 == (int *)0x0) {
          piVar15 = (int *)0x0;
          uVar5 = local_3c;
          bVar3 = 1;
          goto joined_r0x0025811a;
        }
        piVar15 = (int *)0x0;
        iVar12 = 1;
      }
LAB_00257f02:
      if (local_98 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          local_98 = (uint)*(byte *)param_5[2];
          goto LAB_00257f0a;
        }
        local_98 = (**(code **)(*param_5 + 0x24))(param_5);
        if (local_98 != 0xffffffff) goto LAB_00257f0a;
        iVar14 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_00257f0a:
        iVar14 = 0;
      }
      if (iVar14 == iVar12) goto LAB_00257f12;
      if (piVar15 == (int *)0x0) {
        uVar21 = 0xff;
        goto LAB_00257e50;
      }
      if (uVar19 != 0xffffffff) goto LAB_00258254;
      if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
        uVar19 = (uint)*(byte *)piVar15[2];
      }
      else {
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 == 0xffffffff) {
          uVar21 = 0xff;
          piVar15 = (int *)0x0;
          goto LAB_00257e50;
        }
      }
LAB_00258254:
      uVar21 = uVar19 & 0xff;
      goto LAB_00257e50;
    }
    local_a0 = 0;
    local_9c = 0;
    bVar1 = 0;
    bVar17 = bVar2;
  }
  else {
    if (bVar4 == 0) {
      local_a0 = 0;
      local_9c = 0;
LAB_0025804c:
      uVar5 = local_3c;
      bVar1 = *(byte *)(iVar16 + 0x10);
      bVar20 = bVar2;
      bVar3 = bVar2;
      if ((bVar1 == 0) || (*(byte *)(iVar16 + 0x25) != uVar21)) {
        if (*(byte *)(iVar16 + 0x24) == uVar21) goto LAB_00258326;
        pvVar6 = memchr((void *)(iVar16 + 0x4e),uVar21,local_70);
        if (pvVar6 == (void *)0x0) {
          uVar5 = local_3c;
          bVar3 = 0;
          bVar1 = bVar4;
          goto joined_r0x0025811a;
        }
        uVar5 = (int)pvVar6 - (iVar16 + 0x4e);
        if (0xf < (int)uVar5) {
          uVar5 = uVar5 - 6;
        }
        bVar25 = local_9c <= uVar8;
        if (uVar8 == local_9c) {
          bVar25 = local_a0 <= (uint)uVar27;
        }
        if (bVar25) {
          iVar22 = iVar22 + 1;
          uVar18 = (local_5c - ((int)uVar5 >> 0x1f)) - (uint)(local_60 < uVar5);
          uVar21 = (uint)((ulonglong)uVar23 * (ulonglong)local_a0);
          uVar9 = (int)((ulonglong)uVar23 * (ulonglong)local_a0 >> 0x20) + uVar23 * local_9c;
          bVar25 = uVar9 <= uVar18;
          if (uVar18 == uVar9) {
            bVar25 = uVar21 <= local_60 - uVar5;
          }
          if (!bVar25) {
            bVar17 = bVar17 | 1;
          }
          local_a0 = uVar5 + uVar21;
          local_9c = ((int)uVar5 >> 0x1f) + uVar9 + CARRY4(uVar5,uVar21);
          goto LAB_002580e0;
        }
        bVar17 = bVar2;
        if (piVar15 != (int *)0x0) goto LAB_002580e4;
LAB_002581c6:
        uVar5 = local_3c;
        bVar1 = bVar4;
        if (param_5 == (int *)0x0) goto joined_r0x0025811a;
      }
      else {
        if (iVar22 == 0) {
          bVar3 = 0;
          goto joined_r0x0025811a;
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
LAB_002580e0:
        if (piVar15 == (int *)0x0) goto LAB_002581c6;
LAB_002580e4:
        if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
          pbVar7 = (byte *)piVar15[2] + 1;
          piVar15[2] = (int)pbVar7;
          if ((byte *)piVar15[3] <= pbVar7) goto LAB_002582fe;
LAB_002580f8:
          uVar19 = (uint)*pbVar7;
          if (param_5 != (int *)0x0) goto LAB_00258102;
          goto LAB_00258228;
        }
        (**(code **)(*piVar15 + 0x28))(piVar15);
        pbVar7 = (byte *)piVar15[2];
        if (pbVar7 < (byte *)piVar15[3]) goto LAB_002580f8;
LAB_002582fe:
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00258228;
LAB_00258102:
          bVar20 = 0;
          goto LAB_00258106;
        }
        if (param_5 == (int *)0x0) {
          piVar15 = (int *)0x0;
          uVar5 = local_3c;
          bVar1 = bVar4;
          goto joined_r0x0025811a;
        }
        piVar15 = (int *)0x0;
      }
LAB_00258106:
      if (local_98 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          local_98 = (uint)*(byte *)param_5[2];
          goto LAB_0025810c;
        }
        local_98 = (**(code **)(*param_5 + 0x24))(param_5);
        if (local_98 != 0xffffffff) goto LAB_0025810c;
        param_5 = (int *)0x0;
        bVar11 = bVar2;
      }
      else {
LAB_0025810c:
        bVar11 = 0;
      }
      uVar5 = local_3c;
      bVar1 = bVar4;
      if (bVar11 == bVar20) goto joined_r0x0025811a;
      if (piVar15 == (int *)0x0) {
        uVar21 = 0xff;
        goto LAB_0025804c;
      }
      if (uVar19 != 0xffffffff) goto LAB_00258228;
      if ((byte *)piVar15[2] < (byte *)piVar15[3]) {
        uVar19 = (uint)*(byte *)piVar15[2];
      }
      else {
        uVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
        if (uVar19 == 0xffffffff) {
          uVar21 = 0xff;
          piVar15 = (int *)0x0;
          goto LAB_0025804c;
        }
      }
LAB_00258228:
      uVar21 = uVar19 & 0xff;
      goto LAB_0025804c;
    }
    bVar17 = 0;
    bVar1 = 0;
    local_a0 = 0;
    local_9c = 0;
  }
joined_r0x0025811a:
  if (uVar5 == 0) {
    bVar26 = (bool)(bVar26 ^ 1);
    if (iVar22 != 0) {
      bVar26 = false;
    }
    local_3c = 0;
    if (!bVar26) goto LAB_00257f3c;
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
    if ((!bVar26) || (local_3c != 0)) {
LAB_00257f3c:
      if (bVar1 == 0) {
        if (bVar17 == 0) {
          if (bVar24) {
            bVar26 = local_a0 != 0;
            local_a0 = -local_a0;
            local_9c = -local_9c - (uint)bVar26;
          }
          *param_9 = local_a0;
          param_9[1] = local_9c;
        }
        else {
          if (bVar24) {
            *param_9 = 0;
            param_9[1] = 0x80000000;
          }
          else {
            *param_9 = 0xffffffff;
            param_9[1] = 0x7fffffff;
          }
          *param_8 = 4;
        }
        goto LAB_0025818a;
      }
    }
  }
  *param_9 = 0;
  param_9[1] = 0;
  *param_8 = 4;
LAB_0025818a:
  if (bVar3 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar15;
  param_1[1] = uVar19;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_0025848a:
  cVar10 = *(char *)(iVar16 + 0x10);
  bVar4 = 0;
LAB_00257de0:
  if (uVar23 == 0x10) goto LAB_00257d20;
LAB_00257de6:
  local_70 = uVar23;
  goto LAB_00257dea;
LAB_00257f12:
  uVar5 = local_3c;
  bVar3 = 1;
  goto joined_r0x0025811a;
LAB_00258326:
  uVar5 = local_3c;
  bVar3 = 0;
  bVar1 = bVar4;
  goto joined_r0x0025811a;
}
