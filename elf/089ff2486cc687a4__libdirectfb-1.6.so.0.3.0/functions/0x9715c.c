// 功能：实现 Genefx_TextureTriangleAffine：处理相关业务逻辑；调用 __aeabi_idiv、__aeabi_idivmod、SBORROW4、Genefx_Aop_xy，操作全局量 LAB_00097368、LAB_00097376，根据条件分支处理，包含循环遍历。
// 名称：Genefx_TextureTriangleAffine
// 地址：0x9715c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_TextureTriangleAffine(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  int *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int *local_74;
  int local_70;
  int local_6c;
  int local_60;
  int local_5c;

  iVar16 = param_3[1];
  iVar8 = param_2[1];
  iVar13 = param_4[1];
  iVar26 = iVar8;
  local_a0 = param_2;
  local_74 = param_3;
  if (iVar8 == iVar16) {
    if (iVar8 == iVar13) {
      return;
    }
  }
  else if (iVar16 < iVar8) {
    iVar26 = iVar16;
    iVar16 = iVar8;
    local_a0 = param_3;
    local_74 = param_2;
  }
  iVar8 = iVar13;
  piVar15 = param_4;
  if (iVar26 <= iVar13) {
    iVar8 = iVar26;
    piVar15 = local_a0;
    if (iVar13 < iVar16) {
      local_a0 = param_4;
    }
    else {
      local_a0 = local_74;
      iVar16 = iVar13;
      local_74 = param_4;
    }
  }
  piVar1 = local_74;
  iVar26 = param_5[3];
  if (iVar26 < iVar8) {
    return;
  }
  iVar13 = param_5[1];
  if (iVar16 < iVar13) {
    return;
  }
  iVar24 = *piVar15;
  iVar7 = param_5[2];
  iVar9 = *local_a0;
  if (((iVar7 < iVar24) && (iVar7 < iVar9)) && (iVar7 < *local_74)) {
    return;
  }
  iVar7 = *param_5;
  if (((iVar24 < iVar7) && (iVar9 < iVar7)) && (*local_74 < iVar7)) {
    return;
  }
  iVar7 = local_a0[1];
  piVar22 = local_a0;
  if (iVar8 == iVar7) {
    uVar25 = iVar16 - iVar8;
    piVar22 = piVar15;
    local_7c = iVar24;
    if (iVar24 <= iVar9) {
      piVar22 = local_a0;
      local_7c = iVar9;
      iVar9 = iVar24;
      local_a0 = piVar15;
    }
    if (iVar9 == local_7c) {
      return;
    }
    local_94 = piVar22[2];
    local_98 = local_a0[2];
    iVar24 = local_74[2];
    local_8c = __aeabi_idiv(iVar24 - local_98,uVar25);
    local_88 = __aeabi_idiv(iVar24 - local_94,uVar25);
    local_90 = piVar22[3];
    iVar24 = local_74[3];
    local_9c = local_a0[3];
    local_84 = __aeabi_idiv(iVar24 - local_9c,uVar25);
    local_80 = __aeabi_idiv(iVar24 - local_90,uVar25);
    iVar4 = *local_74;
    iVar10 = iVar4 - iVar9;
    uVar23 = 0;
    local_60 = -1;
    iVar24 = iVar9;
    local_78 = uVar25;
    iVar2 = local_8c;
    iVar18 = local_88;
    iVar19 = local_84;
    iVar6 = local_80;
  }
  else {
    local_7c = *local_74;
    iVar4 = local_7c;
    if (iVar7 == iVar16) {
      bVar28 = iVar9 == local_7c;
      if (bVar28 || iVar9 < local_7c) {
        local_7c = iVar9;
        if (bVar28) {
          return;
        }
      }
      else {
        local_74 = local_a0;
        local_a0 = piVar1;
        iVar4 = iVar9;
      }
      uVar23 = iVar16 - iVar8;
      local_98 = piVar15[2];
      iVar10 = iVar4 - iVar24;
      local_8c = __aeabi_idiv(local_a0[2] - local_98,uVar23);
      local_88 = __aeabi_idiv(local_74[2] - local_98,uVar23);
      local_9c = piVar15[3];
      local_78 = 0;
      local_84 = __aeabi_idiv(local_a0[3] - local_9c,uVar23);
      local_60 = -1;
      local_80 = __aeabi_idiv(local_74[3] - local_9c,uVar23);
      iVar7 = iVar16;
      uVar25 = uVar23;
      piVar22 = local_a0;
      local_94 = local_98;
      local_90 = local_9c;
      iVar2 = local_8c;
      iVar18 = local_88;
      iVar19 = local_84;
      iVar6 = local_80;
    }
    else {
      local_78 = iVar16 - iVar7;
      uVar23 = iVar7 - iVar8;
      uVar25 = iVar16 - iVar8;
      local_98 = piVar15[2];
      iVar10 = local_7c - iVar24;
      local_9c = piVar15[3];
      iVar2 = __aeabi_idiv(uVar23 * iVar10,uVar25);
      local_94 = local_98;
      local_90 = local_9c;
      local_60 = iVar7;
      if (iVar9 < iVar2 + iVar24) {
        iVar2 = local_a0[2];
        local_8c = __aeabi_idiv(iVar2 - local_98,uVar23);
        iVar18 = local_74[2];
        local_88 = __aeabi_idiv(iVar18 - local_98,uVar25);
        iVar2 = __aeabi_idiv(iVar18 - iVar2,local_78);
        iVar19 = local_a0[3];
        local_84 = __aeabi_idiv(iVar19 - local_9c,uVar23);
        iVar18 = local_74[3];
        local_80 = __aeabi_idiv(iVar18 - local_9c,uVar25);
        iVar19 = __aeabi_idiv(iVar18 - iVar19,local_78);
        local_7c = iVar9;
        iVar18 = local_88;
        iVar6 = local_80;
      }
      else {
        if (iVar9 <= iVar2 + iVar24) {
          return;
        }
        iVar2 = local_74[2];
        local_8c = __aeabi_idiv(iVar2 - local_98,uVar25);
        iVar18 = local_a0[2];
        local_88 = __aeabi_idiv(iVar18 - local_98,uVar23);
        iVar18 = __aeabi_idiv(iVar2 - iVar18,local_78);
        iVar2 = local_74[3];
        local_84 = __aeabi_idiv(iVar2 - local_9c,uVar25);
        iVar19 = local_a0[3];
        local_80 = __aeabi_idiv(iVar19 - local_9c,uVar23);
        iVar6 = __aeabi_idiv(iVar2 - iVar19,local_78);
        local_7c = iVar9;
        iVar2 = local_8c;
        iVar19 = local_84;
      }
    }
  }
  if (uVar25 == 0) {
    iVar9 = 0;
    iVar10 = iVar9;
    iVar20 = iVar9;
    iVar11 = iVar9;
  }
  else {
    uVar29 = __aeabi_idivmod(iVar10,uVar25);
    iVar20 = (int)uVar29;
    iVar9 = uVar25 << 1;
    iVar11 = (int)((ulonglong)uVar29 >> 0x20) * 2;
    iVar10 = iVar8 - iVar16;
    if (iVar11 < 0) {
      iVar20 = iVar20 + -1;
      iVar11 = iVar11 + ((uVar25 ^ (int)uVar25 >> 0x1f) - ((int)uVar25 >> 0x1f)) * 2;
    }
  }
  if (uVar23 == 0) {
    iVar3 = 0;
    local_70 = iVar3;
    local_6c = iVar3;
    local_5c = iVar3;
  }
  else {
    uVar29 = __aeabi_idivmod(local_7c - iVar24,uVar23);
    local_70 = (int)((ulonglong)uVar29 >> 0x20) * 2;
    iVar3 = iVar8 - iVar7;
    local_5c = uVar23 << 1;
    if (local_70 < 0) {
      local_70 = local_70 + ((uVar23 ^ (int)uVar23 >> 0x1f) - ((int)uVar23 >> 0x1f)) * 2;
      local_6c = (int)uVar29 + -1;
    }
    else {
      local_6c = (int)uVar29;
    }
  }
  iVar14 = iVar8;
  if (iVar8 < iVar13) {
    iVar14 = iVar13;
  }
  if (iVar16 <= iVar26) {
    iVar26 = iVar16;
  }
  if (iVar8 < iVar14) {
    uVar25 = local_78;
    if ((int)local_78 < 0) {
      uVar25 = -local_78;
    }
    iVar17 = iVar24;
    iVar21 = iVar8;
    iVar5 = iVar10;
    do {
      if (iVar7 == iVar21) {
        iVar24 = local_7c;
        if (local_78 != 0) {
          uVar29 = __aeabi_idivmod(iVar4 - local_7c,local_78);
          local_6c = (int)uVar29;
          iVar3 = iVar7 - iVar16;
          local_70 = (int)((ulonglong)uVar29 >> 0x20) * 2;
          local_5c = local_78 << 1;
          if (local_70 < 0) {
            local_6c = local_6c + -1;
            local_70 = local_70 + uVar25 * 2;
          }
          goto LAB_00097368;
        }
        iVar10 = iVar5 + iVar11;
        iVar13 = iVar17 + iVar20;
        local_6c = 0;
        local_70 = local_6c;
        iVar3 = local_6c;
        local_5c = local_6c;
        if (0 < iVar10) goto LAB_00097376;
      }
      else {
LAB_00097368:
        iVar10 = iVar5 + iVar11;
        iVar13 = iVar17 + iVar20;
        iVar24 = iVar24 + local_6c;
        iVar3 = iVar3 + local_70;
        if (0 < iVar10) {
LAB_00097376:
          iVar13 = iVar17 + iVar20 + 1;
          iVar10 = (iVar5 + iVar11) - iVar9;
        }
        if (0 < iVar3) {
          iVar3 = iVar3 - local_5c;
          iVar24 = iVar24 + 1;
        }
      }
      iVar21 = iVar21 + 1;
      iVar17 = iVar13;
      iVar5 = iVar10;
    } while (iVar14 != iVar21);
    bVar28 = SBORROW4(local_60,-1);
    iVar16 = local_60 + 1;
    if (local_60 != -1) {
      bVar28 = SBORROW4(iVar14,local_60);
      iVar16 = iVar14 - local_60;
    }
    if ((local_60 == -1 || iVar14 == local_60) || iVar16 < 0 != bVar28) {
      iVar8 = iVar14 - iVar8;
      local_98 = local_8c * iVar8 + local_98;
      local_94 = local_88 * iVar8 + local_94;
      local_9c = local_84 * iVar8 + local_9c;
      local_90 = local_80 * iVar8 + local_90;
    }
    else {
      iVar7 = iVar14 - iVar7;
      iVar8 = local_60 - iVar8;
      local_98 = local_98 + local_8c * iVar8 + iVar2 * iVar7;
      local_94 = local_94 + local_88 * iVar8 + iVar18 * iVar7;
      local_9c = local_9c + local_84 * iVar8 + iVar19 * iVar7;
      local_90 = local_90 + local_80 * iVar8 + iVar6 * iVar7;
      local_8c = iVar2;
      local_88 = iVar18;
      local_84 = iVar19;
      local_80 = iVar6;
    }
  }
  else {
    iVar13 = iVar24;
  }
  if (iVar14 <= iVar26) {
    do {
      if (iVar14 == local_60) {
        local_84 = iVar19;
        local_80 = iVar6;
      }
      if (iVar14 == local_60) {
        local_8c = iVar2;
        local_88 = iVar18;
      }
      if (piVar22[1] == iVar14) {
        iVar3 = local_74[1];
        iVar16 = iVar3 - iVar14;
        iVar24 = *piVar22;
        if (iVar16 == 0) {
          iVar3 = 0;
          local_70 = 0;
          local_6c = 0;
          local_5c = 0;
          iVar16 = iVar24;
        }
        else {
          uVar29 = __aeabi_idivmod(*local_74 - iVar24,iVar16);
          local_6c = (int)uVar29;
          local_5c = iVar16 * 2;
          iVar3 = iVar14 - iVar3;
          local_70 = (int)((ulonglong)uVar29 >> 0x20) * 2;
          if (local_70 < 0) {
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            local_6c = local_6c + -1;
            local_70 = local_70 + iVar16 * 2;
            iVar3 = iVar3 + local_70;
            iVar16 = iVar24 + local_6c;
          }
          else {
            iVar3 = local_70 + iVar3;
            iVar16 = iVar24 + local_6c;
          }
        }
      }
      else {
        iVar3 = iVar3 + local_70;
        iVar16 = iVar24 + local_6c;
      }
      if (iVar24 != iVar13) {
        iVar7 = param_5[2];
        iVar8 = iVar24;
        if (iVar13 <= iVar24) {
          iVar8 = iVar13;
        }
        if (iVar8 <= iVar7) {
          iVar24 = iVar13 - iVar24;
          if (iVar24 < 0) {
            iVar24 = -iVar24;
          }
          iVar17 = *param_5;
          iVar4 = iVar24 + iVar8 + -1;
          if (iVar17 <= iVar4) {
            iVar21 = __aeabi_idiv(local_94 - local_98);
            iVar24 = __aeabi_idiv(local_90 - local_9c,iVar24);
            if (iVar8 < iVar17) {
              iVar27 = iVar17 - iVar8;
              iVar5 = iVar21 * iVar27 + local_98;
              iVar8 = iVar17;
              iVar17 = iVar24 * iVar27 + local_9c;
            }
            else {
              iVar5 = local_98;
              iVar17 = local_9c;
            }
            if (iVar4 < iVar7) {
              iVar7 = iVar4 - iVar8;
            }
            else {
              iVar7 = iVar7 - iVar8;
            }
            param_1[0x5b] = iVar24;
            param_1[0x22] = iVar7 + 1;
            param_1[0x5a] = iVar21;
            param_1[0x20] = iVar7 + 1;
            param_1[0x44] = iVar5;
            param_1[0x45] = iVar17;
            Genefx_Aop_xy(param_1,iVar8,iVar14);
            pcVar12 = (code *)*param_1;
            if (pcVar12 != (code *)0x0) {
              piVar15 = param_1;
              do {
                (*pcVar12)(param_1);
                piVar15 = piVar15 + 1;
                pcVar12 = (code *)*piVar15;
              } while (pcVar12 != (code *)0x0);
            }
          }
        }
      }
      iVar10 = iVar10 + iVar11;
      local_98 = local_98 + local_8c;
      local_94 = local_94 + local_88;
      local_9c = local_9c + local_84;
      local_90 = local_90 + local_80;
      iVar13 = iVar13 + iVar20;
      if (0 < iVar10) {
        iVar13 = iVar13 + 1;
        iVar10 = iVar10 - iVar9;
      }
      iVar14 = iVar14 + 1;
      iVar24 = iVar16;
      if (0 < iVar3) {
        iVar24 = iVar16 + 1;
        iVar3 = iVar3 - local_5c;
      }
    } while (iVar14 != iVar26 + 1);
  }
  return;
}
