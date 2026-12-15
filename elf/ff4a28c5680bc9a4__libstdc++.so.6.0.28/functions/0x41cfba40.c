// 功能：实现 _M_extract_int<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned long long>、std::char_traits<char>>>:: _M_extract_int<unsigned_long_long>、operator、FUN_41cf0a28、equal，操作全局量 LAB_41cfbada、LAB_41cfbbde，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_long_long>
// 地址：0x41cfba40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,undefined8 *param_9)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  size_t sVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  int iVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_78;
  size_t local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar12 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar17 = *(uint *)(iVar12 + 0xc) & 0x4a;
  if (uVar17 == 0x40) {
    sVar14 = 8;
  }
  else if (uVar17 == 8) {
    sVar14 = 0x10;
  }
  else {
    sVar14 = 10;
  }
  bVar11 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar11) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar12 = (**(code **)(*local_40 + 0x24))(), iVar12 != -1)) {
      bVar11 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar11 = true;
    }
  }
  bVar19 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar19) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar12 = (**(code **)(*param_5 + 0x24))(), iVar12 != -1)) {
      bVar19 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar19 = true;
    }
  }
  if (bVar11 == bVar19) {
    uVar4 = 1;
    bVar19 = false;
    uVar13 = 0;
    cVar8 = *(char *)(iVar3 + 0x10);
    bVar11 = false;
    iVar12 = 0;
  }
  else {
    uVar13 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfbada:
      uVar13 = uVar13 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar13 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar13 = (**(code **)(*local_40 + 0x24))();
      if (uVar13 != 0xffffffff) goto LAB_41cfbada;
      uVar13 = 0xff;
      local_40 = (int *)0x0;
    }
    bVar19 = *(byte *)(iVar3 + 0x4a) == uVar13;
    if ((bVar19) || (*(byte *)(iVar3 + 0x4b) == uVar13)) {
      cVar8 = *(char *)(iVar3 + 0x10);
      if (((cVar8 == '\0') || (*(byte *)(iVar3 + 0x25) != uVar13)) &&
         (*(byte *)(iVar3 + 0x24) != uVar13)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_3c = 0xffffffff;
        uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar4 != 0) {
          iVar12 = 0;
          cVar8 = *(char *)(iVar3 + 0x10);
          bVar11 = false;
          goto LAB_41cfbbde;
        }
        bVar2 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c)
        ;
        cVar8 = *(char *)(iVar3 + 0x10);
        uVar13 = (uint)bVar2;
      }
      iVar12 = 0;
      bVar11 = false;
    }
    else {
      iVar12 = 0;
      cVar8 = *(char *)(iVar3 + 0x10);
      bVar11 = false;
      bVar19 = false;
    }
    do {
      if (((cVar8 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar13)) ||
         (*(byte *)(iVar3 + 0x24) == uVar13)) break;
      if (*(byte *)(iVar3 + 0x4e) == uVar13) {
        bVar11 = (bool)(bVar11 ^ 1);
        if (sVar14 == 10) {
          bVar11 = true;
        }
        if (!bVar11) goto LAB_41cfbb64;
        if (uVar17 == 0 || sVar14 == 8) {
          bVar11 = true;
          sVar14 = 8;
          goto LAB_41cfbb92;
        }
        iVar12 = iVar12 + 1;
        uVar4 = local_40[2];
        if (uVar4 < (uint)local_40[3]) goto LAB_41cfbb9e;
LAB_41cfbdf8:
        bVar21 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cfbba8;
      }
      else {
        if (!bVar11) break;
LAB_41cfbb64:
        if ((*(byte *)(iVar3 + 0x4c) != uVar13) && (*(byte *)(iVar3 + 0x4d) != uVar13)) {
          uVar4 = 0;
          bVar11 = true;
          goto LAB_41cfbbde;
        }
        if (uVar17 != 0 && sVar14 != 0x10) {
          uVar4 = 0;
          bVar11 = true;
          local_58 = sVar14;
          goto LAB_41cfbbee;
        }
        sVar14 = 0x10;
        bVar11 = false;
LAB_41cfbb92:
        iVar12 = 0;
        uVar4 = local_40[2];
        if ((uint)local_40[3] <= uVar4) goto LAB_41cfbdf8;
LAB_41cfbb9e:
        local_40[2] = uVar4 + 1;
LAB_41cfbba8:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar9 = (**(code **)(*local_40 + 0x24))(), iVar9 != -1)) {
          bVar21 = false;
        }
        else {
          bVar21 = true;
          local_40 = (int *)0x0;
        }
      }
      bVar20 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar20) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar20 = false;
        }
        else {
          iVar9 = (**(code **)(*param_5 + 0x24))();
          bVar20 = iVar9 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar20 == bVar21) {
        cVar8 = *(char *)(iVar3 + 0x10);
        uVar4 = 1;
        goto LAB_41cfbbde;
      }
      uVar13 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar13 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar13 = (**(code **)(*local_40 + 0x24))();
          if (uVar13 == 0xffffffff) {
            uVar13 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar13 = uVar13 & 0xff;
          }
        }
      }
      cVar8 = *(char *)(iVar3 + 0x10);
    } while (bVar11);
    uVar4 = 0;
  }
LAB_41cfbbde:
  local_58 = sVar14;
  if (sVar14 == 0x10) {
    local_58 = 0x16;
  }
LAB_41cfbbee:
  local_2c[0] = 0x41d6af20;
  if (cVar8 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar24 = VectorShiftRight(CONCAT44(sVar14,sVar14),0x20);
  iVar9 = (int)(uVar24 >> 0x20);
  iVar22 = (int)uVar24;
  uVar26 = __aeabi_uldivmod(0xffffffff,0xffffffff,iVar22,iVar9);
  uVar7 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar15 = (uint)*(byte *)(iVar3 + 100);
  uVar17 = uVar4;
  if (uVar15 == 0) {
    if (uVar4 == 0) {
      local_78 = 0;
      uVar18 = uVar4;
LAB_41cfbc46:
      if (10 < local_58) {
        uVar17 = uVar13 - 0x30;
        if (9 < (uVar17 & 0xff)) goto LAB_41cfbe72;
        goto LAB_41cfbc5e;
      }
      if (0x2f < uVar13) {
        while (uVar13 < local_58 + 0x30) {
          uVar17 = uVar13 - 0x30;
LAB_41cfbc5e:
          bVar21 = local_78._4_4_ <= uVar7;
          if (uVar7 == local_78._4_4_) {
            bVar21 = (uint)local_78 <= (uint)uVar26;
          }
          if (bVar21) {
            iVar12 = iVar12 + 1;
            uVar16 = ~((int)uVar17 >> 0x1f);
            lVar1 = (uVar24 & 0xffffffff) * (local_78 & 0xffffffff);
            uVar13 = (uint)lVar1;
            uVar15 = (int)((ulonglong)lVar1 >> 0x20) +
                     (uint)local_78 * iVar9 + iVar22 * local_78._4_4_;
            bVar21 = uVar15 <= uVar16;
            if (uVar16 == uVar15) {
              bVar21 = uVar13 <= ~uVar17;
            }
            if (!bVar21) {
              uVar18 = uVar18 | 1;
            }
            local_78 = CONCAT44(((int)uVar17 >> 0x1f) + uVar15 + CARRY4(uVar17,uVar13),
                                uVar17 + uVar13);
            uVar18 = uVar18 & 0xff;
          }
          else {
            uVar18 = 1;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cfbccc:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar6 = (**(code **)(*local_40 + 0x24))(), iVar6 != -1)) {
              bVar21 = false;
            }
            else {
              bVar21 = true;
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            bVar21 = true;
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cfbccc;
          }
          bVar20 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar20) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar6 = (**(code **)(*param_5 + 0x24))(), iVar6 != -1)) {
              bVar20 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar20 = true;
            }
          }
          if (bVar21 == bVar20) {
            uVar17 = 1;
            uVar10 = uVar4;
            uVar16 = uVar18;
            goto LAB_41cfbcfc;
          }
          uVar13 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cfbc46;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
            goto LAB_41cfbc46;
          }
          uVar13 = (**(code **)(*local_40 + 0x24))();
          if (uVar13 != 0xffffffff) {
            uVar13 = uVar13 & 0xff;
            goto LAB_41cfbc46;
          }
          uVar13 = 0xff;
          local_40 = (int *)0x0;
          if (10 < local_58) {
LAB_41cfbe72:
            if (uVar13 - 0x61 < 6) {
              uVar17 = uVar13 - 0x57;
            }
            else {
              if (5 < uVar13 - 0x41) break;
              uVar17 = uVar13 - 0x37;
            }
            goto LAB_41cfbc5e;
          }
        }
      }
      goto LAB_41cfbed4;
    }
    local_78 = 0;
    uVar10 = 0;
    uVar16 = uVar15;
  }
  else if (uVar4 == 0) {
    local_78 = 0;
    uVar16 = uVar4;
LAB_41cfbef4:
    uVar10 = (uint)*(byte *)(iVar3 + 0x10);
    uVar18 = uVar16;
    if ((uVar10 != 0) && (*(byte *)(iVar3 + 0x25) == uVar13)) goto LAB_41cfbfee;
LAB_41cfbf00:
    if ((*(byte *)(iVar3 + 0x24) != uVar13) &&
       (pvVar5 = memchr((void *)(iVar3 + 0x4e),uVar13,local_58), pvVar5 != (void *)0x0)) {
      iVar6 = (int)pvVar5 - (iVar3 + 0x4e);
      if (0xf < iVar6) {
        iVar6 = iVar6 + -6;
      }
      bVar21 = local_78._4_4_ <= uVar7;
      if (uVar7 == local_78._4_4_) {
        bVar21 = (uint)local_78 <= (uint)uVar26;
      }
      uVar16 = uVar15;
      if (bVar21) {
        iVar12 = iVar12 + 1;
        uVar25 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
        lVar1 = (uVar24 & 0xffffffff) * (local_78 & 0xffffffff);
        uVar17 = (uint)lVar1;
        uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
        uVar23 = (uint)uVar25;
        uVar13 = (int)((ulonglong)lVar1 >> 0x20) + (uint)local_78 * iVar9 + iVar22 * local_78._4_4_;
        uVar10 = ~uVar16;
        bVar21 = uVar13 <= uVar10;
        if (uVar10 == uVar13) {
          bVar21 = uVar17 <= ~uVar23;
        }
        if (!bVar21) {
          uVar18 = uVar18 | 1;
        }
        local_78 = CONCAT44(uVar16 + uVar13 + CARRY4(uVar23,uVar17),uVar23 + uVar17);
        uVar16 = uVar18 & 0xff;
      }
      uVar17 = local_40[2];
      if ((uint)local_40[3] <= uVar17) goto LAB_41cfc008;
LAB_41cfbf8e:
      local_40[2] = uVar17 + 1;
      do {
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar6 = (**(code **)(*local_40 + 0x24))(), iVar6 != -1)) {
          uVar13 = 0;
        }
        else {
          local_40 = (int *)0x0;
          uVar13 = uVar15;
        }
        do {
          uVar17 = (uint)(param_6 == -1);
          if (param_5 == (int *)0x0) {
            uVar17 = 0;
          }
          uVar18 = (uint)(param_6 == -1);
          if (uVar17 != 0) {
            if ((uint)param_5[2] < (uint)param_5[3]) {
              uVar18 = 0;
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))();
              uVar18 = 0;
              if (iVar6 == -1) {
                param_5 = (int *)0x0;
                uVar18 = uVar17;
              }
            }
          }
          uVar17 = uVar15;
          uVar10 = uVar4;
          if (uVar13 == uVar18) goto LAB_41cfbcfc;
          uVar13 = local_3c;
          if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar13 = (uint)*(byte *)local_40[2];
              goto LAB_41cfbef4;
            }
            uVar13 = (**(code **)(*local_40 + 0x24))();
            if (uVar13 == 0xffffffff) {
              uVar13 = 0xff;
              local_40 = (int *)0x0;
              goto LAB_41cfbef4;
            }
          }
          uVar10 = (uint)*(byte *)(iVar3 + 0x10);
          uVar13 = uVar13 & 0xff;
          uVar18 = uVar16;
          if ((uVar10 == 0) || (*(byte *)(iVar3 + 0x25) != uVar13)) goto LAB_41cfbf00;
LAB_41cfbfee:
          if (iVar12 == 0) {
            iVar12 = 0;
            uVar17 = 0;
            goto LAB_41cfbcfc;
          }
          std::string::push_back((string *)local_2c,(char)iVar12);
          iVar12 = 0;
          uVar17 = local_40[2];
          if (uVar17 < (uint)local_40[3]) goto LAB_41cfbf8e;
LAB_41cfc008:
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          uVar13 = uVar15;
        } while (local_40 == (int *)0x0);
      } while( true );
    }
LAB_41cfbed4:
    uVar17 = 0;
    uVar10 = uVar4;
    uVar16 = uVar18;
  }
  else {
    uVar10 = 0;
    uVar16 = 0;
    local_78 = 0;
  }
LAB_41cfbcfc:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar12 != 0) {
      bVar11 = false;
    }
    if (!bVar11) goto LAB_41cfbd18;
LAB_41cfbda8:
    uVar26 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar12);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar12 != 0) {
      bVar11 = false;
    }
    if ((bVar11) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_41cfbda8;
LAB_41cfbd18:
    if (uVar10 != 0) goto LAB_41cfbda8;
    if (uVar16 == 0) {
      if (bVar19) {
        local_78 = CONCAT44(-local_78._4_4_ - (uint)((uint)local_78 != 0),-(uint)local_78);
      }
      *(uint *)param_9 = (uint)local_78;
      *(uint *)((int)param_9 + 4) = local_78._4_4_;
      goto LAB_41cfbd44;
    }
    uVar26 = 0xff;
  }
  *param_9 = uVar26;
  *param_8 = 4;
LAB_41cfbd44:
  if (uVar17 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41cf09d4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
