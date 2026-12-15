// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00078418，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077e68
// 地址：0x77e68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00077e68(undefined1 *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,
                 int param_6,int param_7,int param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  byte *local_74;
  byte *local_70;
  byte *local_60;
  byte *local_5c;
  undefined1 *local_58;
  byte *local_50;
  byte *local_4c;

  pbVar9 = param_2;
  pbVar17 = param_3;
  if (param_8 == 0) {
    pbVar9 = param_3;
    pbVar17 = param_4;
  }
  uVar1 = (uint)param_3[param_7];
  iVar22 = param_4[param_7] - uVar1;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  uVar15 = (uint)param_3[param_6];
  iVar13 = param_4[param_6] - uVar15;
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = param_2[param_6] - uVar15;
  iVar22 = iVar13 + iVar22 >> 1;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  iVar13 = (int)(uVar15 + uVar1) >> 1;
  iVar3 = param_2[param_7] - uVar1;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar6 = iVar6 + iVar3 >> 1;
  if (iVar6 < iVar22) {
    iVar6 = iVar22;
  }
  iVar22 = (uint)*pbVar9 - (uint)*pbVar17;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar3 = (int)((uint)*pbVar17 + (uint)*pbVar9) >> 1;
  if (iVar6 < iVar22 >> 1) {
    iVar6 = iVar22 >> 1;
  }
  param_9 = param_9 & 2;
  if (param_9 == 0) {
    iVar24 = ((uint)pbVar9[param_7 * 2] + (uint)pbVar17[param_7 * 2] >> 1) - uVar1;
    iVar22 = ((uint)pbVar9[param_6 * 2] + (uint)pbVar17[param_6 * 2] >> 1) - uVar15;
    iVar2 = iVar22;
    if (iVar24 <= iVar22) {
      iVar2 = iVar24;
    }
    if (uVar15 < uVar1) {
      iVar4 = iVar3 - uVar15;
      if ((int)(iVar3 - uVar15) < iVar2) {
        iVar4 = iVar2;
      }
    }
    else {
      iVar4 = iVar3 - uVar1;
      if ((int)(iVar3 - uVar1) < iVar2) {
        iVar4 = iVar2;
      }
      uVar1 = uVar15;
    }
    if (iVar22 < iVar24) {
      iVar22 = iVar24;
    }
    if ((int)(iVar3 - uVar1) <= iVar22) {
      iVar22 = iVar3 - uVar1;
    }
    iVar2 = -iVar4;
    if (-iVar4 < iVar22) {
      iVar2 = iVar22;
    }
    if (iVar6 < iVar2) {
      iVar6 = iVar2;
    }
  }
  iVar22 = iVar6 + iVar3;
  if ((iVar13 <= iVar6 + iVar3) && (iVar22 = iVar3 - iVar6, iVar3 - iVar6 < iVar13)) {
    iVar22 = iVar13;
  }
  *param_1 = (char)iVar22;
  uVar1 = (uint)param_3[param_7 + 1];
  uVar15 = (uint)param_3[param_6 + 1];
  iVar22 = param_4[param_6 + 1] - uVar15;
  iVar13 = param_4[param_7 + 1] - uVar1;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = iVar13 + iVar22 >> 1;
  iVar22 = param_2[param_6 + 1] - uVar15;
  iVar13 = param_2[param_7 + 1] - uVar1;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar3 = (int)(uVar15 + uVar1) >> 1;
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar2 = (uint)pbVar9[1] - (uint)pbVar17[1];
  iVar22 = iVar22 + iVar13 >> 1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar13 = (int)((uint)pbVar17[1] + (uint)pbVar9[1]) >> 1;
  if (iVar22 < iVar6) {
    iVar22 = iVar6;
  }
  if (iVar22 < iVar2 >> 1) {
    iVar22 = iVar2 >> 1;
  }
  if (param_9 == 0) {
    iVar24 = ((uint)pbVar9[param_7 * 2 + 1] + (uint)pbVar17[param_7 * 2 + 1] >> 1) - uVar1;
    iVar6 = ((uint)pbVar9[param_6 * 2 + 1] + (uint)pbVar17[param_6 * 2 + 1] >> 1) - uVar15;
    iVar2 = iVar6;
    if (iVar24 <= iVar6) {
      iVar2 = iVar24;
    }
    if (uVar15 < uVar1) {
      iVar4 = iVar13 - uVar1;
      if (iVar2 < (int)(iVar13 - uVar15)) {
        iVar2 = iVar13 - uVar15;
      }
    }
    else {
      iVar4 = iVar13 - uVar15;
      if (iVar2 < (int)(iVar13 - uVar1)) {
        iVar2 = iVar13 - uVar1;
      }
    }
    if (iVar6 < iVar24) {
      iVar6 = iVar24;
    }
    if (iVar4 <= iVar6) {
      iVar6 = iVar4;
    }
    iVar24 = -iVar2;
    if (-iVar2 < iVar6) {
      iVar24 = iVar6;
    }
    if (iVar22 < iVar24) {
      iVar22 = iVar24;
    }
  }
  iVar6 = iVar22 + iVar13;
  if ((iVar3 <= iVar22 + iVar13) && (iVar6 = iVar13 - iVar22, iVar13 - iVar22 < iVar3)) {
    iVar6 = iVar3;
  }
  param_1[1] = (char)iVar6;
  uVar1 = (uint)param_3[param_7 + 2];
  uVar15 = (uint)param_3[param_6 + 2];
  iVar22 = param_2[param_7 + 2] - uVar1;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar13 = param_2[param_6 + 2] - uVar15;
  iVar6 = param_4[param_7 + 2] - uVar1;
  iVar3 = param_4[param_6 + 2] - uVar15;
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar2 = (uint)pbVar9[2] - (uint)pbVar17[2];
  iVar13 = iVar13 + iVar22 >> 1;
  iVar22 = iVar3 + iVar6 >> 1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar13 < iVar22) {
    iVar13 = iVar22;
  }
  iVar22 = (int)((uint)pbVar9[2] + (uint)pbVar17[2]) >> 1;
  iVar6 = (int)(uVar1 + uVar15) >> 1;
  iVar3 = iVar2 >> 1;
  if (iVar2 >> 1 < iVar13) {
    iVar3 = iVar13;
  }
  if (param_9 == 0) {
    iVar24 = ((uint)pbVar9[param_7 * 2 + 2] + (uint)pbVar17[param_7 * 2 + 2] >> 1) - uVar1;
    iVar13 = ((uint)pbVar17[param_6 * 2 + 2] + (uint)pbVar9[param_6 * 2 + 2] >> 1) - uVar15;
    iVar2 = iVar24;
    if (iVar13 <= iVar24) {
      iVar2 = iVar13;
    }
    if (uVar15 < uVar1) {
      iVar4 = iVar22 - uVar1;
      if (iVar2 < (int)(iVar22 - uVar15)) {
        iVar2 = iVar22 - uVar15;
      }
    }
    else {
      iVar4 = iVar22 - uVar15;
      if (iVar2 < (int)(iVar22 - uVar1)) {
        iVar2 = iVar22 - uVar1;
      }
    }
    if (iVar13 < iVar24) {
      iVar13 = iVar24;
    }
    if (iVar4 <= iVar13) {
      iVar13 = iVar4;
    }
    iVar24 = -iVar2;
    if (-iVar2 < iVar13) {
      iVar24 = iVar13;
    }
    if (iVar3 < iVar24) {
      iVar3 = iVar24;
    }
  }
  iVar13 = iVar22 + iVar3;
  if ((iVar6 <= iVar22 + iVar3) && (iVar13 = iVar22 - iVar3, iVar22 - iVar3 < iVar6)) {
    iVar13 = iVar6;
  }
  param_5 = param_5 + -7;
  param_3 = param_3 + param_5;
  param_4 = param_4 + param_5;
  param_2 = param_2 + param_5;
  puVar7 = param_1 + param_5;
  param_1[2] = (char)iVar13;
  if (param_8 == 0) {
    local_50 = param_4;
    local_4c = param_3;
  }
  else {
    local_50 = param_3;
    local_4c = param_2;
  }
  local_74 = local_4c + -1;
  local_70 = local_50 + -1;
  pbVar9 = param_3 + param_6;
  pbVar17 = param_3 + param_7;
  local_60 = param_2 + param_7;
  local_5c = param_4 + param_7;
  local_58 = puVar7;
  do {
    while( true ) {
      pbVar5 = local_60 + 1;
      pbVar10 = local_5c + 1;
      pbVar18 = pbVar17 + 1;
      uVar15 = (uint)*pbVar17;
      iVar13 = *local_60 - uVar15;
      iVar6 = *local_5c - uVar15;
      pbVar16 = pbVar9 + 1;
      uVar1 = (uint)*pbVar9;
      uVar23 = (uint)pbVar17[-1];
      iVar22 = pbVar5[(param_6 + -1) - param_7] - uVar1;
      uVar14 = (uint)pbVar9[-1];
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      local_74 = local_74 + 1;
      iVar3 = pbVar10[(param_6 + -1) - param_7] - uVar1;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar2 = uVar23 - uVar14;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar24 = uVar15 - uVar1;
      local_70 = local_70 + 1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      uVar20 = (uint)pbVar17[-2];
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      uVar11 = (uint)*pbVar18;
      iVar4 = (uint)*local_74 - (uint)*local_70;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar6 = iVar3 + iVar6 >> 1;
      uVar12 = (uint)*pbVar16;
      iVar3 = iVar22 + iVar13 >> 1;
      iVar4 = iVar4 >> 1;
      uVar19 = (uint)pbVar9[2];
      iVar22 = uVar11 - uVar12;
      iVar13 = uVar23 - uVar12;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      iVar21 = uVar20 - uVar1;
      if (iVar6 < iVar3) {
        iVar6 = iVar3;
      }
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      iVar3 = iVar24 + iVar2 + iVar22 + -1;
      iVar22 = uVar15 - uVar19;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar22 = iVar21 + iVar13 + iVar22;
      if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
      if (iVar3 <= iVar22) {
        iVar4 = uVar1 + uVar15;
      }
      iVar13 = (int)((uint)*local_70 + (uint)*local_74) >> 1;
      if (iVar22 < iVar3) {
        iVar2 = uVar20 - uVar19;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar24 = pbVar17[-3] - uVar12;
        iVar3 = uVar23 - pbVar9[3];
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        iVar3 = iVar24 + iVar2 + iVar3;
        if (iVar3 < iVar22) {
          iVar4 = (int)(uVar20 + uVar19) >> 1;
        }
        else {
          iVar4 = (int)(uVar23 + uVar12) >> 1;
          iVar3 = iVar22;
        }
      }
      else {
        iVar4 = iVar4 >> 1;
      }
      uVar20 = (uint)pbVar9[-2];
      iVar22 = uVar11 - uVar14;
      uVar23 = (uint)pbVar17[2];
      iVar2 = uVar15 - uVar20;
      iVar24 = uVar23 - uVar1;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar24 = iVar2 + iVar22 + iVar24;
      if (iVar24 < iVar3) {
        iVar22 = uVar23 - uVar20;
        if (iVar22 < 0) {
          iVar22 = -iVar22;
        }
        iVar3 = uVar11 - pbVar9[-3];
        iVar2 = pbVar17[3] - uVar14;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar3 + iVar22 + iVar2 < iVar24) {
          iVar4 = (int)(uVar20 + uVar23) >> 1;
        }
        else {
          iVar4 = (int)(uVar14 + uVar11) >> 1;
        }
      }
      if (param_9 == 0) {
        iVar2 = ((uint)local_70[param_7 * 2] + (uint)local_74[param_7 * 2] >> 1) - uVar15;
        iVar22 = ((uint)local_74[param_6 * 2] + (uint)local_70[param_6 * 2] >> 1) - uVar1;
        iVar3 = iVar2;
        if (iVar22 <= iVar2) {
          iVar3 = iVar22;
        }
        if (uVar1 < uVar15) {
          iVar24 = iVar13 - uVar15;
          if (iVar3 < (int)(iVar13 - uVar1)) {
            iVar3 = iVar13 - uVar1;
          }
        }
        else {
          iVar24 = iVar13 - uVar1;
          if (iVar3 < (int)(iVar13 - uVar15)) {
            iVar3 = iVar13 - uVar15;
          }
        }
        if (iVar22 < iVar2) {
          iVar22 = iVar2;
        }
        if (iVar24 <= iVar22) {
          iVar22 = iVar24;
        }
        iVar2 = -iVar3;
        if (-iVar3 < iVar22) {
          iVar2 = iVar22;
        }
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
      }
      pbVar9 = pbVar16;
      pbVar17 = pbVar18;
      local_60 = pbVar5;
      local_5c = pbVar10;
      if (iVar13 + iVar6 < iVar4) break;
      if (iVar4 < iVar13 - iVar6) {
        iVar4 = iVar13 - iVar6;
      }
      puVar8 = local_58 + 1;
      *local_58 = (char)iVar4;
      local_58 = puVar8;
      if (puVar7 + 4 == puVar8) goto LAB_00078418;
    }
    puVar8 = local_58 + 1;
    *local_58 = (char)(iVar13 + iVar6);
    local_58 = puVar8;
  } while (puVar8 != puVar7 + 4);
LAB_00078418:
  uVar1 = (uint)param_3[param_7 + 4];
  uVar15 = (uint)param_3[param_6 + 4];
  iVar22 = param_4[param_6 + 4] - uVar15;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar13 = param_4[param_7 + 4] - uVar1;
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = param_2[param_6 + 4] - uVar15;
  iVar3 = param_2[param_7 + 4] - uVar1;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar13 = iVar22 + iVar13 >> 1;
  iVar22 = (int)(uVar15 + uVar1) >> 1;
  iVar6 = iVar3 + iVar6 >> 1;
  if (iVar13 < iVar6) {
    iVar13 = iVar6;
  }
  iVar6 = (uint)local_4c[4] - (uint)local_50[4];
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  iVar3 = (int)((uint)local_50[4] + (uint)local_4c[4]) >> 1;
  if (iVar13 < iVar6 >> 1) {
    iVar13 = iVar6 >> 1;
  }
  if (param_9 == 0) {
    iVar24 = ((uint)local_4c[param_7 * 2 + 4] + (uint)local_50[param_7 * 2 + 4] >> 1) - uVar1;
    iVar6 = ((uint)local_4c[param_6 * 2 + 4] + (uint)local_50[param_6 * 2 + 4] >> 1) - uVar15;
    iVar2 = iVar6;
    if (iVar24 <= iVar6) {
      iVar2 = iVar24;
    }
    if (uVar15 < uVar1) {
      iVar4 = iVar3 - uVar1;
      if (iVar2 < (int)(iVar3 - uVar15)) {
        iVar2 = iVar3 - uVar15;
      }
    }
    else {
      iVar4 = iVar3 - uVar15;
      if (iVar2 < (int)(iVar3 - uVar1)) {
        iVar2 = iVar3 - uVar1;
      }
    }
    if (iVar6 < iVar24) {
      iVar6 = iVar24;
    }
    if (iVar4 <= iVar6) {
      iVar6 = iVar4;
    }
    iVar24 = -iVar2;
    if (-iVar2 < iVar6) {
      iVar24 = iVar6;
    }
    if (iVar13 < iVar24) {
      iVar13 = iVar24;
    }
  }
  iVar6 = iVar13 + iVar3;
  if ((iVar22 <= iVar13 + iVar3) && (iVar6 = iVar3 - iVar13, iVar3 - iVar13 < iVar22)) {
    iVar6 = iVar22;
  }
  puVar7[4] = (char)iVar6;
  uVar1 = (uint)param_3[param_7 + 5];
  uVar15 = (uint)param_3[param_6 + 5];
  iVar22 = param_4[param_6 + 5] - uVar15;
  iVar13 = param_4[param_7 + 5] - uVar1;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = param_2[param_6 + 5] - uVar15;
  iVar3 = param_2[param_7 + 5] - uVar1;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar2 = iVar13 + iVar22 >> 1;
  iVar13 = iVar6 + iVar3 >> 1;
  iVar6 = (int)(uVar15 + uVar1) >> 1;
  iVar22 = (uint)local_4c[5] - (uint)local_50[5];
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar3 = (int)((uint)local_50[5] + (uint)local_4c[5]) >> 1;
  if (iVar13 < iVar2) {
    iVar13 = iVar2;
  }
  if (iVar13 < iVar22 >> 1) {
    iVar13 = iVar22 >> 1;
  }
  if (param_9 == 0) {
    iVar24 = ((uint)local_4c[param_7 * 2 + 5] + (uint)local_50[param_7 * 2 + 5] >> 1) - uVar1;
    iVar22 = ((uint)local_4c[param_6 * 2 + 5] + (uint)local_50[param_6 * 2 + 5] >> 1) - uVar15;
    iVar2 = iVar22;
    if (iVar24 <= iVar22) {
      iVar2 = iVar24;
    }
    if (uVar15 < uVar1) {
      iVar4 = iVar3 - uVar1;
      if (iVar2 < (int)(iVar3 - uVar15)) {
        iVar2 = iVar3 - uVar15;
      }
    }
    else {
      iVar4 = iVar3 - uVar15;
      if (iVar2 < (int)(iVar3 - uVar1)) {
        iVar2 = iVar3 - uVar1;
      }
    }
    if (iVar22 < iVar24) {
      iVar22 = iVar24;
    }
    if (iVar4 <= iVar22) {
      iVar22 = iVar4;
    }
    iVar24 = -iVar2;
    if (-iVar2 < iVar22) {
      iVar24 = iVar22;
    }
    if (iVar13 < iVar24) {
      iVar13 = iVar24;
    }
  }
  iVar22 = iVar13 + iVar3;
  if ((iVar6 <= iVar13 + iVar3) && (iVar22 = iVar3 - iVar13, iVar3 - iVar13 < iVar6)) {
    iVar22 = iVar6;
  }
  puVar7[5] = (char)iVar22;
  uVar1 = (uint)param_3[param_6 + 6];
  uVar15 = (uint)param_3[param_7 + 6];
  iVar22 = param_2[param_7 + 6] - uVar15;
  if (iVar22 < 0) {
    iVar22 = -iVar22;
  }
  iVar13 = param_2[param_6 + 6] - uVar1;
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = param_4[param_7 + 6] - uVar15;
  iVar3 = param_4[param_6 + 6] - uVar1;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar2 = iVar22 + iVar13 >> 1;
  iVar22 = iVar6 + iVar3 >> 1;
  iVar13 = (uint)local_4c[6] - (uint)local_50[6];
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  iVar6 = (int)((uint)local_4c[6] + (uint)local_50[6]) >> 1;
  iVar3 = (int)(uVar15 + uVar1) >> 1;
  if (iVar2 < iVar22) {
    iVar2 = iVar22;
  }
  if (iVar2 < iVar13 >> 1) {
    iVar2 = iVar13 >> 1;
  }
  if (param_9 == 0) {
    iVar22 = ((uint)local_4c[param_7 * 2 + 6] + (uint)local_50[param_7 * 2 + 6] >> 1) - uVar15;
    iVar24 = ((uint)local_4c[param_6 * 2 + 6] + (uint)local_50[param_6 * 2 + 6] >> 1) - uVar1;
    iVar13 = iVar22;
    if (iVar24 <= iVar22) {
      iVar13 = iVar24;
    }
    uVar14 = uVar15;
    if (uVar15 <= uVar1) {
      uVar14 = uVar1;
      uVar1 = uVar15;
    }
    iVar4 = iVar6 - uVar1;
    if ((int)(iVar6 - uVar1) < iVar13) {
      iVar4 = iVar13;
    }
    if (iVar22 < iVar24) {
      iVar22 = iVar24;
    }
    if ((int)(iVar6 - uVar14) <= iVar22) {
      iVar22 = iVar6 - uVar14;
    }
    if (iVar22 < -iVar4) {
      iVar22 = -iVar4;
    }
    if (iVar2 < iVar22) {
      iVar2 = iVar22;
    }
  }
  if (iVar6 + iVar2 < iVar3) {
    puVar7[6] = (char)(iVar6 + iVar2);
    return;
  }
  iVar22 = iVar6 - iVar2;
  if (iVar6 - iVar2 < iVar3) {
    iVar22 = iVar3;
  }
  puVar7[6] = (char)iVar22;
  return;
}
