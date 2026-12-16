// 功能：实现 _M_extract_int[abi:cxx11]<long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d6…
// 名称：_M_extract_int[abi:cxx11]<long_long>
// 地址：0x41cd5c00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,undefined8 *param_9)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  __numpunct_cache<char> *this;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  size_t sVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int iVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  undefined8 local_90;
  uint local_68;
  int iStack_64;
  size_t local_54;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar5 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar19 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar16 = *(int *)(iVar19 + uVar5 * 4);
  if (iVar16 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ed0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar5);
    iVar16 = *(int *)(iVar19 + uVar5 * 4);
  }
  uVar5 = *(uint *)(param_7 + 0xc);
  uVar20 = uVar5 & 0x4a;
  if (uVar20 == 0x40) {
    sVar17 = 8;
  }
  else if (uVar20 == 8) {
    sVar17 = 0x10;
  }
  else {
    sVar17 = 10;
  }
  bVar21 = param_4 == 0xffffffff;
  if (param_3 != (int *)0x0 && bVar21) {
    if ((uint)param_3[2] < (uint)param_3[3]) {
      bVar24 = false;
    }
    else {
      iVar19 = (**(code **)(*param_3 + 0x24))(param_3);
      bVar24 = iVar19 == -1;
      if (bVar24) {
        param_3 = (int *)0x0;
      }
    }
  }
  else {
    bVar24 = bVar21;
  }
  bVar3 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar3) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      bVar25 = false;
    }
    else {
      iVar19 = (**(code **)(*param_5 + 0x24))(param_5);
      bVar25 = iVar19 == -1;
      if (bVar25) {
        param_5 = (int *)0x0;
      }
    }
  }
  else {
    bVar25 = bVar3;
  }
  if (bVar25 != bVar24) {
    uVar20 = param_4 & 0xff;
    if (param_3 != (int *)0x0 && bVar21) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar20 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar20 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar20 == 0xffffffff) {
          uVar20 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar20 = uVar20 & 0xff;
        }
      }
    }
    bVar21 = *(byte *)(iVar16 + 0x4a) == uVar20;
    if ((!bVar21) && (*(byte *)(iVar16 + 0x4b) != uVar20)) {
      iVar19 = 0;
      cVar11 = *(char *)(iVar16 + 0x10);
      bVar21 = false;
      bVar24 = false;
      goto LAB_41cd5d28;
    }
    cVar11 = *(char *)(iVar16 + 0x10);
    if (((cVar11 == '\0') || (*(byte *)(iVar16 + 0x25) != uVar20)) &&
       (*(byte *)(iVar16 + 0x24) != uVar20)) {
      uVar9 = param_3[3];
      if ((uint)param_3[2] < uVar9) {
        uVar12 = param_3[2] + 1;
        param_3[2] = uVar12;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        uVar12 = param_3[2];
        uVar9 = param_3[3];
      }
      if (uVar12 < uVar9) {
        bVar24 = false;
      }
      else {
        iVar19 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar24 = iVar19 == -1;
        if (bVar24) {
          param_3 = (int *)0x0;
        }
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar25 = false;
        }
        else {
          iVar19 = (**(code **)(*param_5 + 0x24))(param_5);
          bVar25 = iVar19 == -1;
          if (bVar25) {
            param_5 = (int *)0x0;
          }
        }
      }
      else {
        bVar25 = bVar3;
      }
      if (bVar25 == bVar24) {
        iVar19 = 0;
        bVar4 = 1;
        param_4 = 0xffffffff;
        cVar11 = *(char *)(iVar16 + 0x10);
        bVar24 = false;
        goto LAB_41cd5dba;
      }
      uVar20 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar20 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar20 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar20 == 0xffffffff) {
            uVar20 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar20 = uVar20 & 0xff;
          }
        }
      }
      cVar11 = *(char *)(iVar16 + 0x10);
      param_4 = 0xffffffff;
    }
    iVar19 = 0;
    bVar24 = false;
LAB_41cd5d28:
    do {
      uVar9 = uVar5 & 0x4a;
      if (((cVar11 != '\0') && (*(byte *)(iVar16 + 0x25) == uVar20)) ||
         (*(byte *)(iVar16 + 0x24) == uVar20)) {
        bVar4 = 0;
        goto LAB_41cd5dba;
      }
      bVar25 = bVar3;
      if (*(byte *)(iVar16 + 0x4e) == uVar20) {
        bVar24 = (bool)(bVar24 ^ 1);
        if (sVar17 == 10) {
          bVar24 = true;
        }
        if (!bVar24) goto LAB_41cd5d50;
        if (uVar9 == 0 || sVar17 == 8) {
          bVar24 = true;
          sVar17 = 8;
          goto LAB_41cd5d7e;
        }
        iVar19 = iVar19 + 1;
        uVar12 = param_3[2];
        uVar9 = param_3[3];
        if (uVar12 < uVar9) goto LAB_41cd5d88;
LAB_41cd5f7c:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((uint)param_3[3] <= (uint)param_3[2]) goto LAB_41cd5f94;
LAB_41cd5d98:
        bVar22 = false;
        bVar23 = param_5 != (int *)0x0 && bVar3;
        if (param_5 != (int *)0x0 && bVar3) goto LAB_41cd5fba;
LAB_41cd5daa:
        if (bVar25 == bVar22) {
LAB_41cd5db0:
          bVar4 = 1;
          cVar11 = *(char *)(iVar16 + 0x10);
          param_4 = 0xffffffff;
          goto LAB_41cd5dba;
        }
      }
      else {
        if (!bVar24) {
          bVar4 = 0;
          goto LAB_41cd5dba;
        }
LAB_41cd5d50:
        if ((*(byte *)(iVar16 + 0x4c) != uVar20) && (*(byte *)(iVar16 + 0x4d) != uVar20)) {
          bVar4 = 0;
          bVar24 = true;
          goto LAB_41cd5dba;
        }
        if (uVar9 != 0 && sVar17 != 0x10) {
          bVar4 = 0;
          bVar24 = true;
          local_54 = sVar17;
          goto LAB_41cd5dca;
        }
        sVar17 = 0x10;
        bVar24 = false;
LAB_41cd5d7e:
        iVar19 = 0;
        uVar12 = param_3[2];
        uVar9 = param_3[3];
        if (uVar9 <= uVar12) goto LAB_41cd5f7c;
LAB_41cd5d88:
        param_3[2] = uVar12 + 1;
        if (uVar12 + 1 < uVar9) goto LAB_41cd5d98;
LAB_41cd5f94:
        iVar13 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar22 = iVar13 == -1;
        if (bVar22) {
          param_3 = (int *)0x0;
        }
        bVar23 = true;
        if (param_5 == (int *)0x0 || !bVar3) goto LAB_41cd5daa;
LAB_41cd5fba:
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar25 = false;
          goto LAB_41cd5daa;
        }
        iVar13 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar13 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          bVar23 = false;
        }
        if (bVar23 == bVar22) goto LAB_41cd5db0;
      }
      uVar20 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar20 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar20 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar20 == 0xffffffff) {
            uVar20 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar20 = uVar20 & 0xff;
          }
        }
      }
      if (!bVar24) goto LAB_41cd6466;
      cVar11 = *(char *)(iVar16 + 0x10);
      param_4 = 0xffffffff;
    } while( true );
  }
  uVar20 = 0;
  iVar19 = 0;
  bVar21 = false;
  bVar24 = false;
  bVar4 = 1;
  cVar11 = *(char *)(iVar16 + 0x10);
LAB_41cd5dba:
  if (sVar17 == 0x10) {
    local_54 = 0x16;
  }
  else {
    local_54 = sVar17;
  }
LAB_41cd5dca:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar11 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar21) {
    local_68 = 0;
    iStack_64 = -0x80000000;
  }
  else {
    local_68 = 0xffffffff;
    iStack_64 = 0x7fffffff;
  }
  uVar27 = VectorShiftRight(CONCAT44(sVar17,sVar17),0x20);
  iVar13 = (int)(uVar27 >> 0x20);
  iVar26 = (int)uVar27;
  uVar28 = __aeabi_uldivmod(local_68,iStack_64,iVar26,iVar13);
  uVar5 = (uint)((ulonglong)uVar28 >> 0x20);
  bVar1 = *(byte *)(iVar16 + 100);
  bVar8 = bVar4;
  if (bVar1 == 0) {
    if (bVar4 == 0) {
      local_90 = 0;
      while( true ) {
        if (local_54 < 0xb) {
          if ((uVar20 < 0x30) || (local_54 + 0x30 <= uVar20)) goto LAB_41cd620a;
          uVar9 = uVar20 - 0x30;
        }
        else {
          uVar9 = uVar20 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            if (uVar20 - 0x61 < 6) {
              uVar9 = uVar20 - 0x57;
            }
            else {
              if (5 < uVar20 - 0x41) goto LAB_41cd620a;
              uVar9 = uVar20 - 0x37;
            }
          }
        }
        bVar25 = local_90._4_4_ <= uVar5;
        if (uVar5 == local_90._4_4_) {
          bVar25 = (uint)local_90 <= (uint)uVar28;
        }
        if (bVar25) {
          iVar19 = iVar19 + 1;
          lVar2 = (uVar27 & 0xffffffff) * (local_90 & 0xffffffff);
          uVar12 = (uint)lVar2;
          uVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                   (uint)local_90 * iVar13 + iVar26 * local_90._4_4_;
          uVar20 = (iStack_64 - ((int)uVar9 >> 0x1f)) - (uint)(local_68 < uVar9);
          bVar25 = uVar14 <= uVar20;
          if (uVar20 == uVar14) {
            bVar25 = uVar12 <= local_68 - uVar9;
          }
          if (!bVar25) {
            bVar8 = 1;
          }
          local_90 = CONCAT44(((int)uVar9 >> 0x1f) + uVar14 + CARRY4(uVar9,uVar12),uVar9 + uVar12);
        }
        else {
          bVar8 = 1;
        }
        uVar20 = param_3[3];
        if ((uint)param_3[2] < uVar20) {
          uVar9 = param_3[2] + 1;
          param_3[2] = uVar9;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar9 = param_3[2];
          uVar20 = param_3[3];
        }
        if (uVar9 < uVar20) {
          bVar25 = false;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
          bVar25 = iVar6 == -1;
          if (bVar25) {
            param_3 = (int *)0x0;
          }
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar23 = false;
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
            bVar23 = iVar6 == -1;
            if (bVar23) {
              param_5 = (int *)0x0;
            }
          }
        }
        else {
          bVar23 = bVar3;
        }
        if (bVar23 == bVar25) break;
        if (param_3 == (int *)0x0) {
          uVar20 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar20 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar20 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar20 == 0xffffffff) {
            uVar20 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar20 = uVar20 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      }
      param_4 = 0xffffffff;
      bVar1 = 1;
      bVar18 = bVar4;
    }
    else {
      local_90 = 0;
      bVar8 = bVar1;
      bVar1 = bVar4;
      bVar18 = 0;
    }
  }
  else {
    if (bVar4 == 0) {
      local_90 = 0;
      do {
        uVar9 = local_3c;
        bVar18 = *(byte *)(iVar16 + 0x10);
        if ((bVar18 == 0) || (*(byte *)(iVar16 + 0x25) != uVar20)) {
          if (*(byte *)(iVar16 + 0x24) == uVar20) goto LAB_41cd620a;
          pvVar7 = memchr((void *)(iVar16 + 0x4e),uVar20,local_54);
          if (pvVar7 == (void *)0x0) {
            bVar1 = 0;
            bVar18 = bVar4;
            goto LAB_41cd5ef2;
          }
          uVar20 = (int)pvVar7 - (iVar16 + 0x4e);
          if (0xf < (int)uVar20) {
            uVar20 = uVar20 - 6;
          }
          bVar25 = local_90._4_4_ <= uVar5;
          if (uVar5 == local_90._4_4_) {
            bVar25 = (uint)local_90 <= (uint)uVar28;
          }
          if (bVar25) {
            iVar19 = iVar19 + 1;
            lVar2 = (uVar27 & 0xffffffff) * (local_90 & 0xffffffff);
            uVar12 = (uint)lVar2;
            uVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                     (uint)local_90 * iVar13 + iVar26 * local_90._4_4_;
            uVar9 = (iStack_64 - ((int)uVar20 >> 0x1f)) - (uint)(local_68 < uVar20);
            bVar25 = uVar14 <= uVar9;
            if (uVar9 == uVar14) {
              bVar25 = uVar12 <= local_68 - uVar20;
            }
            if (!bVar25) {
              bVar8 = bVar8 | 1;
            }
            local_90 = CONCAT44(((int)uVar20 >> 0x1f) + uVar14 + CARRY4(uVar20,uVar12),
                                uVar20 + uVar12);
            goto LAB_41cd619e;
          }
          uVar9 = param_3[2];
          uVar20 = param_3[3];
          bVar8 = bVar1;
          if (uVar20 <= uVar9) goto LAB_41cd61da;
LAB_41cd61a6:
          uVar9 = uVar9 + 1;
          param_3[2] = uVar9;
        }
        else {
          if (iVar19 == 0) {
            bVar1 = 0;
            goto LAB_41cd5ef2;
          }
          uVar20 = local_3c + 1;
          if (local_40 == local_38) {
            uVar12 = 0xf;
          }
          else {
            uVar12 = local_38[0];
          }
          if (uVar12 < uVar20) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar9) = (char)iVar19;
          iVar19 = 0;
          *(undefined1 *)((int)local_40 + uVar20) = 0;
          local_3c = uVar20;
LAB_41cd619e:
          uVar9 = param_3[2];
          uVar20 = param_3[3];
          if (uVar9 < uVar20) goto LAB_41cd61a6;
LAB_41cd61da:
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar9 = param_3[2];
          uVar20 = param_3[3];
        }
        if (uVar9 < uVar20) {
          bVar18 = 0;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar6 == -1) {
            param_3 = (int *)0x0;
            bVar18 = bVar1;
          }
          else {
            bVar18 = 0;
          }
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar25 = false;
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
            bVar25 = iVar6 == -1;
            if (bVar25) {
              param_5 = (int *)0x0;
            }
          }
        }
        else {
          bVar25 = bVar3;
        }
        if ((bool)bVar18 == bVar25) goto code_r0x41cd61c8;
        if (param_3 == (int *)0x0) {
          uVar20 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar20 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar20 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar20 == 0xffffffff) {
            uVar20 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar20 = uVar20 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    local_90 = 0;
    bVar18 = 0;
    bVar8 = 0;
    bVar1 = bVar4;
  }
LAB_41cd5ef2:
  uVar5 = local_3c;
  if (local_3c == 0) {
    bVar24 = (bool)(bVar24 ^ 1);
    if (iVar19 != 0) {
      bVar24 = false;
    }
    if (!bVar24) goto LAB_41cd5f12;
  }
  else {
    uVar20 = local_3c + 1;
    if (local_40 == local_38) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = local_38[0];
    }
    if (uVar9 < uVar20) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar5) = (char)iVar19;
    *(undefined1 *)((int)local_40 + uVar20) = 0;
    local_3c = uVar20;
    iVar16 = __verify_grouping(*(char **)(iVar16 + 8),*(uint *)(iVar16 + 0xc),(string *)&local_40);
    if (iVar16 == 0) {
      *param_8 = 4;
    }
    if ((bVar24) || (iVar19 != 0 || local_3c != 0)) {
LAB_41cd5f12:
      if (bVar18 == 0) {
        if (bVar8 == 0) {
          if (bVar21) {
            local_90 = CONCAT44(-local_90._4_4_ - (uint)((uint)local_90 != 0),-(uint)local_90);
          }
          *(uint *)param_9 = (uint)local_90;
          *(uint *)((int)param_9 + 4) = local_90._4_4_;
        }
        else {
          if (bVar21) {
            uVar10 = 0;
            uVar15 = 0x80000000;
          }
          else {
            uVar10 = 0xffffffff;
            uVar15 = 0x7fffffff;
          }
          *(undefined4 *)param_9 = uVar10;
          *(undefined4 *)((int)param_9 + 4) = uVar15;
          *param_8 = 4;
        }
        goto LAB_41cd60d0;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cd60d0:
  if (bVar1 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cd6466:
  param_4 = 0xffffffff;
  cVar11 = *(char *)(iVar16 + 0x10);
  bVar4 = 0;
  goto LAB_41cd5dba;
LAB_41cd620a:
  bVar1 = 0;
  bVar18 = bVar4;
  goto LAB_41cd5ef2;
code_r0x41cd61c8:
  param_4 = 0xffffffff;
  bVar18 = bVar4;
  goto LAB_41cd5ef2;
}
