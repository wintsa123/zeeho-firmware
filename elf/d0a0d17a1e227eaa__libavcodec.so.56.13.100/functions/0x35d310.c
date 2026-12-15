// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Referenced frame missing. "，并访问全局量 LAB_0035d3b4，按多分支选择处理路径。
// 名称：FUN_0035d310
// 地址：0x35d310
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035d310(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  bool bVar26;
  int *local_8c;
  uint local_88;
  int local_84;
  int local_80;
  uint local_68 [9];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint local_2c;

  uVar1 = *(uint *)(param_1 + 0x2cf4);
  if (uVar1 == 0) {
    if (**(int **)(param_1 + 0x3b8) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
      return;
    }
    iVar8 = *(int *)(param_1 + 0x1fc8);
    iVar3 = param_1 + param_2 * 0x20;
    local_68[8] = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 0x10c0));
    local_3c = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 0x10cc));
    local_68[2] = *(uint *)(iVar3 + 0xde0);
    local_68[0] = *(uint *)(iVar3 + 0xdd0);
    local_68[1] = *(uint *)(iVar3 + 0xdd8);
    local_80 = *(int *)(param_1 + 0x2d8);
    local_68[3] = *(uint *)(iVar3 + 0xde8);
    local_68[4] = *(uint *)(iVar3 + 0xdd4);
    local_44 = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 0x10c4));
    local_40 = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 0x10c8));
    local_68[5] = *(uint *)(iVar3 + 0xddc);
    local_68[6] = *(uint *)(iVar3 + 0xde4);
    local_68[7] = *(uint *)(iVar3 + 0xdec);
    uVar4 = *(uint *)(param_1 + 0x2d10);
LAB_0035d3b4:
    local_8c = (int *)(param_1 + 0x10c0);
    if (local_3c == 0) {
      uVar9 = 4;
      uVar16 = 0;
    }
    else {
      uVar9 = 0xc;
      uVar16 = 8;
    }
    if (local_40 == 0) {
      if (local_44 != 0) goto LAB_0035d3d6;
      uVar9 = uVar16;
      if (local_68[8] != 0) {
        uVar9 = uVar16 | 1;
      }
      if (uVar9 != 0) goto LAB_0035d3e8;
      if ((int)local_68[0] < (int)local_68[1]) {
        if ((int)local_68[2] < (int)local_68[3]) {
          uVar9 = local_68[0];
          if ((int)local_68[0] < (int)local_68[2]) {
            uVar9 = local_68[2];
          }
          uVar16 = local_68[1];
          if ((int)local_68[3] < (int)local_68[1]) {
            uVar16 = local_68[3];
          }
          uVar11 = (int)(uVar9 + uVar16) / 2;
        }
        else {
          uVar9 = local_68[0];
          if ((int)local_68[0] < (int)local_68[3]) {
            uVar9 = local_68[3];
          }
          uVar16 = local_68[1];
          if ((int)local_68[2] < (int)local_68[1]) {
            uVar16 = local_68[2];
          }
          uVar11 = (int)(uVar9 + uVar16) / 2;
        }
      }
      else if ((int)local_68[2] < (int)local_68[3]) {
        uVar9 = local_68[1];
        if ((int)local_68[1] < (int)local_68[2]) {
          uVar9 = local_68[2];
        }
        uVar16 = local_68[0];
        if ((int)local_68[3] < (int)local_68[0]) {
          uVar16 = local_68[3];
        }
        uVar11 = (int)(uVar9 + uVar16) / 2;
      }
      else {
        uVar9 = local_68[1];
        if ((int)local_68[1] < (int)local_68[3]) {
          uVar9 = local_68[3];
        }
        uVar16 = local_68[0];
        if ((int)local_68[2] < (int)local_68[0]) {
          uVar16 = local_68[2];
        }
        uVar11 = (int)(uVar9 + uVar16) / 2;
      }
      if ((int)local_68[4] < (int)local_68[5]) {
        if ((int)local_68[6] < (int)local_68[7]) {
          uVar9 = local_68[6];
          if ((int)local_68[6] < (int)local_68[4]) {
            uVar9 = local_68[4];
          }
          uVar20 = local_68[5];
          if ((int)local_68[7] < (int)local_68[5]) {
            uVar20 = local_68[7];
          }
          uVar16 = *(uint *)(param_1 + 0x2d08);
          uVar20 = (int)(uVar9 + uVar20) / 2;
        }
        else {
          uVar9 = local_68[7];
          if ((int)local_68[7] < (int)local_68[4]) {
            uVar9 = local_68[4];
          }
          uVar20 = local_68[5];
          if ((int)local_68[6] < (int)local_68[5]) {
            uVar20 = local_68[6];
          }
          uVar16 = *(uint *)(param_1 + 0x2d08);
          uVar20 = (int)(uVar9 + uVar20) / 2;
        }
      }
      else if ((int)local_68[6] < (int)local_68[7]) {
        uVar9 = local_68[5];
        if ((int)local_68[5] < (int)local_68[6]) {
          uVar9 = local_68[6];
        }
        uVar20 = local_68[4];
        if ((int)local_68[7] < (int)local_68[4]) {
          uVar20 = local_68[7];
        }
        uVar16 = *(uint *)(param_1 + 0x2d08);
        uVar20 = (int)(uVar9 + uVar20) / 2;
      }
      else {
        uVar16 = *(uint *)(param_1 + 0x2d08);
        uVar9 = local_68[5];
        if ((int)local_68[5] < (int)local_68[7]) {
          uVar9 = local_68[7];
        }
        uVar20 = local_68[4];
        if ((int)local_68[6] < (int)local_68[4]) {
          uVar20 = local_68[6];
        }
        uVar20 = (int)(uVar9 + uVar20) / 2;
      }
    }
    else {
      uVar16 = uVar9;
      if (local_44 == 0) {
        if (local_68[8] != 0) {
          uVar9 = uVar9 | 1;
        }
      }
      else {
LAB_0035d3d6:
        if (local_68[8] != 0) {
          uVar16 = uVar16 | 1;
        }
        uVar9 = uVar16 | 2;
      }
LAB_0035d3e8:
      if (*(int *)(&UNK_0056f34c + uVar9 * 4) != 1) {
        if (*(int *)(&UNK_0056f34c + uVar9 * 4) != 2) {
          iVar10 = *(int *)(param_1 + 0x664);
          iVar3 = *(int *)(param_1 + 0x10ac);
          iVar5 = *local_8c + *(int *)(param_1 + 0x2d1c);
          iVar8 = *(int *)(param_1 + 0x2da0);
          *(undefined2 *)(iVar10 + iVar5 * 4) = 0;
          *(undefined2 *)(iVar10 + iVar5 * 4 + 2) = 0;
          *(undefined2 *)(iVar8 + iVar3 * 4 + 2) = 0;
          *(undefined2 *)(iVar8 + iVar3 * 4) = 0;
          return;
        }
        if (local_68[8] == 0) {
LAB_0035da1c:
          puVar24 = local_68 + 4;
          puVar23 = local_68;
          iVar3 = 1;
LAB_0035da26:
          puVar19 = local_68 + 4;
          puVar18 = local_68;
          iVar5 = iVar3 * 4;
          iVar8 = iVar5;
          if (((local_68[iVar3 + 8] == 0) || (iVar8 = iVar5 + 4, local_68[iVar3 + 9] == 0)) ||
             ((iVar3 != 2 && (iVar8 = iVar5 + 8, local_3c == 0)))) {
LAB_0035dec6:
            puVar18 = (uint *)((int)local_68 + iVar8);
            puVar19 = (uint *)((int)local_68 + iVar8 + 0x10);
          }
        }
        else {
          if (local_44 == 0) {
            puVar24 = local_68 + 5;
            puVar23 = local_68 + 1;
            iVar3 = 2;
            goto LAB_0035da26;
          }
          if (local_40 != 0) goto LAB_0035da1c;
          puVar24 = local_68 + 6;
          puVar23 = local_68 + 2;
          if (local_3c == 0) {
            iVar8 = 0xc;
            goto LAB_0035dec6;
          }
          puVar19 = local_68 + 4;
          puVar18 = local_68;
        }
        uVar16 = *(uint *)(param_1 + 0x2d08);
        uVar11 = (int)(*puVar23 + *puVar18) / 2;
        uVar20 = (int)(*puVar19 + *puVar24) / 2;
        goto LAB_0035da84;
      }
      uVar11 = local_68[1];
      uVar15 = local_68[7];
      uVar20 = local_68[5];
      switch(uVar9) {
      case 1:
        if ((int)local_68[2] < (int)local_68[1]) {
          uVar11 = local_68[2];
          if (((int)local_68[2] < (int)local_68[3]) &&
             (uVar11 = local_68[1], (int)local_68[3] <= (int)local_68[1])) {
            uVar11 = local_68[3];
          }
        }
        else {
          uVar11 = local_68[2];
          if (((int)local_68[3] < (int)local_68[2]) &&
             (uVar11 = local_68[1], (int)local_68[1] < (int)local_68[3])) {
            uVar11 = local_68[3];
          }
        }
        uVar9 = local_68[5];
        uVar20 = local_68[6];
        if ((int)local_68[6] < (int)local_68[5]) goto LAB_0035dcde;
        goto LAB_0035dd26;
      case 2:
        if ((int)local_68[2] < (int)local_68[0]) {
          uVar11 = local_68[2];
          uVar20 = local_68[6];
          if ((int)local_68[2] < (int)local_68[3]) {
            uVar11 = local_68[0];
            if ((int)local_68[3] <= (int)local_68[0]) {
              uVar11 = local_68[3];
            }
          }
        }
        else {
          uVar11 = local_68[2];
          uVar20 = local_68[6];
          if ((int)local_68[3] < (int)local_68[2]) {
            uVar11 = local_68[0];
            if ((int)local_68[0] < (int)local_68[3]) {
              uVar11 = local_68[3];
            }
          }
        }
        break;
      default:
        uVar20 = 0;
        uVar16 = *(uint *)(param_1 + 0x2d08);
        uVar11 = 0;
        goto LAB_0035da84;
      case 4:
        if ((int)local_68[1] < (int)local_68[0]) {
          if (((int)local_68[1] < (int)local_68[3]) &&
             (uVar11 = local_68[0], (int)local_68[3] <= (int)local_68[0])) {
            uVar11 = local_68[3];
          }
        }
        else if (((int)local_68[3] < (int)local_68[1]) &&
                (uVar11 = local_68[0], (int)local_68[0] < (int)local_68[3])) {
          uVar11 = local_68[3];
        }
        break;
      case 8:
        if ((int)local_68[1] < (int)local_68[0]) {
          uVar15 = local_68[6];
          if ((int)local_68[1] < (int)local_68[2]) {
            uVar11 = local_68[0];
            uVar15 = local_68[6];
            if ((int)local_68[2] <= (int)local_68[0]) {
              uVar11 = local_68[2];
              uVar15 = local_68[6];
            }
          }
        }
        else {
          uVar15 = local_68[6];
          if ((int)local_68[2] < (int)local_68[1]) {
            uVar11 = local_68[0];
            uVar15 = local_68[6];
            if ((int)local_68[0] < (int)local_68[2]) {
              uVar11 = local_68[2];
              uVar15 = local_68[6];
            }
          }
        }
      }
      uVar9 = local_68[4];
      if ((int)uVar20 < (int)local_68[4]) {
LAB_0035dcde:
        if ((int)uVar15 <= (int)uVar20) goto LAB_0035de7c;
        uVar16 = *(uint *)(param_1 + 0x2d08);
        uVar20 = uVar9;
        if ((int)uVar15 <= (int)uVar9) {
          uVar20 = uVar15;
        }
      }
      else {
LAB_0035dd26:
        if ((int)uVar15 < (int)uVar20) {
          uVar16 = *(uint *)(param_1 + 0x2d08);
          uVar20 = uVar9;
          if ((int)uVar9 < (int)uVar15) {
            uVar20 = uVar15;
          }
        }
        else {
LAB_0035de7c:
          uVar16 = *(uint *)(param_1 + 0x2d08);
        }
      }
    }
LAB_0035da84:
    if (uVar1 != 0) {
      uVar15 = (uint)(uVar16 == 1);
      uVar9 = (uint)(uVar4 == 1);
      goto LAB_0035d5a2;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x28c) & 0x2000) != 0) {
      return;
    }
    iVar8 = *(int *)(param_1 + param_2 * 4 + 0x2ce0);
    iVar5 = *(int *)(param_1 + 0x1fc8);
    iVar10 = *(int *)(param_1 + 0x2d1c) + iVar8;
    iVar3 = param_1 + param_2 * 0x20;
    uStack_34 = (uint)*(byte *)(iVar10 + *(int *)(param_1 + 0x10c4));
    local_38 = (uint)*(byte *)(iVar10 + *(int *)(param_1 + 0x10c0));
    uVar12 = *(uint *)(iVar3 + 0xdd0);
    uVar13 = *(uint *)(iVar3 + 0xdd8);
    local_68[2] = *(uint *)(iVar3 + 0xde0);
    local_68[8] = (uint)*(byte *)(iVar5 + *(int *)(param_1 + 0x10c0));
    local_44 = (uint)*(byte *)(iVar5 + *(int *)(param_1 + 0x10c4));
    local_68[3] = *(uint *)(iVar3 + 0xde8);
    uVar9 = *(uint *)(iVar3 + 0xddc);
    local_68[0] = uVar12;
    uVar20 = *(uint *)(iVar3 + 0xde4);
    local_68[1] = uVar13;
    uVar16 = *(uint *)(iVar3 + 0xdd4);
    local_80 = *(int *)(param_1 + 0x2d8);
    local_68[5] = uVar9;
    local_68[6] = uVar20;
    local_68[4] = uVar16;
    uVar15 = *(uint *)(iVar3 + 0xdec);
    local_30 = (uint)*(byte *)(iVar10 + *(int *)(param_1 + 0x10c8));
    local_2c = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 0x10cc) + *(int *)(param_1 + 0x2d1c));
    local_68[7] = uVar15;
    uVar4 = *(uint *)(param_1 + 0x2d10);
    local_40 = (uint)*(byte *)(iVar5 + *(int *)(param_1 + 0x10c8));
    local_3c = (uint)*(byte *)(iVar5 + *(int *)(param_1 + 0x10cc));
    if (*(int *)(param_1 + 0x2d04) == 0) goto LAB_0035d3b4;
    uVar14 = local_38 + uStack_34 + local_30 + local_2c;
    uVar11 = (uint)(2 < uVar14);
    if (local_2c == uVar11) {
      uVar17 = 0;
      uVar21 = 4;
    }
    else {
      uVar17 = 8;
      uVar21 = 0xc;
    }
    if (local_30 == uVar11) {
      if (uStack_34 != local_30) goto LAB_0035d562;
      uVar21 = uVar17;
      if (local_38 != uStack_34) {
        uVar21 = uVar17 | 1;
      }
      if (uVar21 != 0) goto LAB_0035d572;
      if ((int)uVar12 < (int)uVar13) {
        if ((int)local_68[2] < (int)local_68[3]) {
          if ((int)uVar12 < (int)local_68[2]) {
            uVar12 = local_68[2];
          }
          if ((int)local_68[3] < (int)uVar13) {
            uVar13 = local_68[3];
          }
          uVar11 = (int)(uVar12 + uVar13) / 2;
        }
        else {
          if ((int)uVar12 < (int)local_68[3]) {
            uVar12 = local_68[3];
          }
          if ((int)local_68[2] < (int)uVar13) {
            uVar13 = local_68[2];
          }
          uVar11 = (int)(uVar12 + uVar13) / 2;
        }
      }
      else if ((int)local_68[2] < (int)local_68[3]) {
        if ((int)uVar13 < (int)local_68[2]) {
          uVar13 = local_68[2];
        }
        if ((int)local_68[3] < (int)uVar12) {
          uVar12 = local_68[3];
        }
        uVar11 = (int)(uVar13 + uVar12) / 2;
      }
      else {
        if ((int)uVar13 < (int)local_68[3]) {
          uVar13 = local_68[3];
        }
        if ((int)local_68[2] < (int)uVar12) {
          uVar12 = local_68[2];
        }
        uVar11 = (int)(uVar13 + uVar12) / 2;
      }
      if ((int)uVar16 < (int)uVar9) {
        if ((int)uVar20 < (int)uVar15) {
          if ((int)uVar16 < (int)uVar20) {
            uVar16 = uVar20;
          }
          if ((int)uVar15 < (int)uVar9) {
            uVar9 = uVar15;
          }
          uVar20 = (int)(uVar16 + uVar9) / 2;
        }
        else {
          if ((int)uVar16 < (int)uVar15) {
            uVar16 = uVar15;
          }
          if ((int)uVar20 < (int)uVar9) {
            uVar9 = uVar20;
          }
          uVar20 = (int)(uVar16 + uVar9) / 2;
        }
      }
      else if ((int)uVar20 < (int)uVar15) {
        if ((int)uVar9 < (int)uVar20) {
          uVar9 = uVar20;
        }
        if ((int)uVar15 < (int)uVar16) {
          uVar16 = uVar15;
        }
        uVar20 = (int)(uVar9 + uVar16) / 2;
      }
      else {
        if ((int)uVar9 < (int)uVar15) {
          uVar9 = uVar15;
        }
        if ((int)uVar20 < (int)uVar16) {
          uVar16 = uVar20;
        }
        uVar20 = (int)(uVar9 + uVar16) / 2;
      }
    }
    else {
      uVar17 = uVar21;
      if (uStack_34 == uVar11) {
        if (local_38 != uStack_34) {
          uVar21 = uVar21 | 1;
        }
      }
      else {
LAB_0035d562:
        if (local_38 != uVar11) {
          uVar17 = uVar17 | 1;
        }
        uVar21 = uVar17 | 2;
      }
LAB_0035d572:
      if (*(int *)(&UNK_0056f34c + uVar21 * 4) != 1) {
        if (*(int *)(&UNK_0056f34c + uVar21 * 4) != 2) goto switchD_0035dab0_caseD_3;
        if (local_38 == 0) {
LAB_0035df50:
          puVar24 = local_68 + 4;
          puVar23 = local_68;
          iVar3 = 1;
LAB_0035df5c:
          puVar18 = local_68 + 4;
          puVar19 = local_68;
          iVar8 = iVar3 * 4;
          if (local_68[iVar3 + 0xc] == 0) {
            iVar5 = iVar8;
            goto LAB_0035e0bc;
          }
          iVar5 = iVar8 + 4;
          if ((local_68[iVar3 + 0xd] == 0) || ((iVar3 != 2 && (iVar5 = iVar8 + 8, local_2c == 0))))
          goto LAB_0035e0bc;
        }
        else {
          if (uStack_34 == 0) {
            puVar24 = local_68 + 5;
            puVar23 = local_68 + 1;
            iVar3 = 2;
            goto LAB_0035df5c;
          }
          if (local_30 != 0) goto LAB_0035df50;
          puVar24 = local_68 + 6;
          puVar23 = local_68 + 2;
          if (local_2c != 0) {
            puVar18 = local_68 + 4;
            puVar19 = local_68;
            goto LAB_0035df96;
          }
          iVar5 = 0xc;
LAB_0035e0bc:
          puVar19 = (uint *)((int)local_68 + iVar5);
          puVar18 = (uint *)((int)local_68 + iVar5 + 0x10);
        }
LAB_0035df96:
        uVar11 = (int)(*puVar23 + *puVar19) / 2;
        uVar20 = (int)(*puVar24 + *puVar18) / 2;
        goto LAB_0035d58e;
      }
      uVar11 = uVar13;
      switch(uVar21) {
      case 1:
        if ((int)local_68[2] < (int)uVar13) {
          uVar11 = local_68[2];
          if (((int)local_68[2] < (int)local_68[3]) &&
             (uVar11 = uVar13, (int)local_68[3] <= (int)uVar13)) {
            uVar11 = local_68[3];
          }
        }
        else {
          uVar11 = local_68[2];
          if (((int)local_68[3] < (int)local_68[2]) &&
             (uVar11 = uVar13, (int)uVar13 < (int)local_68[3])) {
            uVar11 = local_68[3];
          }
        }
        if ((int)uVar20 < (int)uVar9) goto LAB_0035dda8;
        goto LAB_0035dddc;
      case 2:
        if ((int)local_68[2] < (int)uVar12) {
          uVar9 = uVar20;
          uVar11 = local_68[2];
          if ((int)local_68[2] < (int)local_68[3]) {
            uVar11 = uVar12;
            if ((int)local_68[3] <= (int)uVar12) {
              uVar11 = local_68[3];
            }
          }
        }
        else {
          uVar9 = uVar20;
          uVar11 = local_68[2];
          if ((int)local_68[3] < (int)local_68[2]) {
            uVar11 = uVar12;
            if ((int)uVar12 < (int)local_68[3]) {
              uVar11 = local_68[3];
            }
          }
        }
        break;
      default:
switchD_0035dab0_caseD_3:
        uVar11 = 0;
        uVar20 = 0;
        goto LAB_0035d58e;
      case 4:
        if ((int)uVar13 < (int)uVar12) {
          if ((int)uVar13 < (int)local_68[3]) {
            uVar11 = uVar12;
            if ((int)local_68[3] <= (int)uVar12) {
              uVar11 = local_68[3];
            }
          }
        }
        else if ((int)local_68[3] < (int)uVar13) {
          uVar11 = uVar12;
          if ((int)uVar12 < (int)local_68[3]) {
            uVar11 = local_68[3];
          }
        }
        break;
      case 8:
        uVar15 = uVar20;
        if ((int)uVar13 < (int)uVar12) {
          if ((int)uVar13 < (int)local_68[2]) {
            uVar11 = uVar12;
            if ((int)local_68[2] <= (int)uVar12) {
              uVar11 = local_68[2];
            }
          }
        }
        else if ((int)local_68[2] < (int)uVar13) {
          uVar11 = uVar12;
          if ((int)uVar12 < (int)local_68[2]) {
            uVar11 = local_68[2];
          }
        }
      }
      uVar20 = uVar9;
      uVar9 = uVar16;
      if ((int)uVar20 < (int)uVar16) {
LAB_0035dda8:
        if (((int)uVar20 < (int)uVar15) && (uVar20 = uVar9, (int)uVar15 <= (int)uVar9)) {
          uVar20 = uVar15;
        }
      }
      else {
LAB_0035dddc:
        if (((int)uVar15 < (int)uVar20) && (uVar20 = uVar9, (int)uVar9 < (int)uVar15)) {
          uVar20 = uVar15;
        }
      }
    }
LAB_0035d58e:
    if (uVar14 < 3) {
      uVar15 = (uint)(uVar4 == 1);
      uVar9 = uVar15;
      uVar16 = uVar4;
    }
    else {
      uVar15 = (uint)(uVar4 == 0);
      uVar9 = (uint)(uVar4 == 1);
      uVar16 = uVar15;
    }
LAB_0035d5a2:
    if ((uVar15 & uVar9) != 0) {
      if (**(int **)(param_1 + 0x3b8) == 0) {
        return;
      }
      uVar16 = 1;
    }
  }
  local_8c = (int *)(param_1 + 0x10c0);
  iVar10 = *(int *)(param_1 + 0x10ac);
  iVar3 = *(int *)(param_1 + 0x2d1c) + *local_8c;
  iVar8 = *(int *)(param_1 + 0x664);
  iVar5 = *(int *)(param_1 + 0x2da0);
  iVar25 = *(int *)(param_1 + 0x1e50);
  *(short *)(iVar8 + iVar3 * 4) = (short)uVar11;
  if ((uVar11 & 3) == 3) {
    uVar11 = uVar11 + 1;
  }
  *(short *)(iVar8 + iVar3 * 4 + 2) = (short)uVar20;
  if ((uVar20 & 3) == 3) {
    uVar20 = uVar20 + 1;
  }
  uVar9 = iVar5 + iVar10 * 4;
  uVar11 = (int)uVar11 >> 1;
  uVar20 = (int)uVar20 >> 1;
  *(short *)(iVar5 + iVar10 * 4) = (short)uVar11;
  *(short *)(uVar9 + 2) = (short)uVar20;
  if (iVar25 != 0) {
    if ((int)uVar11 < 0) {
      uVar9 = uVar11 & 1;
    }
    else {
      uVar9 = (int)(uVar11 << 0x1f) >> 0x1f;
    }
    uVar11 = uVar11 + uVar9;
    if ((int)uVar20 < 0) {
      uVar9 = uVar20 & 1;
    }
    else {
      uVar9 = (int)(uVar20 << 0x1f) >> 0x1f;
    }
    uVar20 = uVar20 + uVar9;
  }
  bVar26 = uVar4 != uVar16;
  if (bVar26) {
    uVar9 = uVar16 << 2;
  }
  if (bVar26) {
    uVar9 = 2 - uVar9;
  }
  if (bVar26) {
    uVar20 = uVar20 + uVar9;
  }
  uVar15 = ((int)uVar11 >> 2) + iVar10 * 8;
  uVar9 = ((int)uVar20 >> 2) + *(int *)(param_1 + 0x10b0) * 8;
  if (*(int *)(param_1 + 0x1e3c) == 3) {
    if ((int)uVar15 < -8) {
      local_88 = 0xfffffff8;
    }
    else {
      local_88 = *(int *)(*(int *)(param_1 + 0x254) + 0x80) >> 1;
      if ((int)uVar15 <= (int)local_88) {
        local_88 = uVar15;
      }
    }
    if ((int)uVar9 < -8) goto LAB_0035dbc4;
    local_8c = (int *)(*(int *)(*(int *)(param_1 + 0x254) + 0x84) >> 1);
    if ((int)uVar9 <= (int)local_8c) {
      local_8c = (int *)uVar9;
    }
  }
  else {
    if ((int)uVar15 < -8) {
      local_88 = 0xfffffff8;
    }
    else {
      local_88 = *(int *)(param_1 + 0x2c4) * 8;
      if ((int)uVar15 <= (int)local_88) {
        local_88 = uVar15;
      }
    }
    if ((int)uVar9 < -8) {
LAB_0035dbc4:
      local_8c = (int *)0xfffffff8;
    }
    else {
      local_8c = (int *)(*(int *)(param_1 + 0x2c8) * 8);
      if ((int)uVar9 <= (int)local_8c) {
        local_8c = (int *)uVar9;
      }
    }
  }
  if (param_2 == 0) {
    if ((uVar1 == 0 || uVar4 == uVar16) || (*(int *)(param_1 + 0x2cfc) == 0)) {
      local_84 = *(int *)(param_1 + 0x2c10);
      iVar5 = param_1 + 0x2208;
      iVar3 = *(int *)(*(int *)(param_1 + 0x3b8) + 4);
      iVar8 = *(int *)(*(int *)(param_1 + 0x3b8) + 8);
      goto LAB_0035d6b2;
    }
    iVar5 = *(int *)(param_1 + 0x2c0c);
    iVar3 = *(int *)(*(int *)(param_1 + 0x640) + 4);
    local_84 = **(int **)(param_1 + 0x2c14);
    if (iVar3 == 0) goto LAB_0035de86;
    iVar25 = *(int *)(param_1 + 0x2e4);
    iVar8 = iVar25 * (int)local_8c + local_88;
    pbVar2 = (byte *)(iVar3 + iVar8);
    pbVar22 = (byte *)(*(int *)(*(int *)(param_1 + 0x640) + 8) + iVar8);
LAB_0035db32:
    if (uVar16 != 0) {
      pbVar2 = pbVar2 + *(int *)(**(int **)(param_1 + 0x720) + 0x24);
      pbVar22 = pbVar22 + *(int *)(**(int **)(param_1 + 0x720) + 0x28);
    }
  }
  else {
    local_84 = *(int *)(param_1 + 0x2c18);
    iVar5 = param_1 + 0x2a08;
    iVar3 = *(int *)(*(int *)(param_1 + 0x490) + 4);
    iVar8 = *(int *)(*(int *)(param_1 + 0x490) + 8);
LAB_0035d6b2:
    if (iVar3 == 0) {
LAB_0035de86:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Referenced frame missing.\n");
      return;
    }
    iVar25 = *(int *)(param_1 + 0x2e4);
    iVar10 = (int)local_8c * iVar25 + local_88;
    pbVar2 = (byte *)(iVar3 + iVar10);
    pbVar22 = (byte *)(iVar8 + iVar10);
    if (uVar1 != 0) goto LAB_0035db32;
  }
  local_80 = local_80 >> (uVar1 & 0xff);
  iVar8 = *(int *)(param_1 + 0x2d4);
  iVar3 = local_80 >> 1;
  if (local_84 == 0 && *(char *)(param_1 + 0x2c24) == '\0') {
    iVar10 = iVar8;
    if (0x11 < iVar8) {
      iVar10 = local_80;
    }
    if (((0x11 < iVar10) && (local_88 <= (iVar8 >> 1) - 9U)) && (local_8c <= iVar3 - 9U))
    goto LAB_0035d998;
  }
  iVar10 = 9;
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),pbVar2,iVar25,iVar25,9,9,local_88,local_8c,iVar8 >> 1,
             iVar3);
  (**(code **)(param_1 + 0xd04))
            (*(int *)(param_1 + 0x778) + 0x10,pbVar22,*(undefined4 *)(param_1 + 0x2e4),
             *(undefined4 *)(param_1 + 0x2e4),9,9,local_88,local_8c,*(int *)(param_1 + 0x2d4) >> 1,
             iVar3);
  pbVar2 = *(byte **)(param_1 + 0x778);
  pbVar22 = pbVar2 + 0x10;
  if (*(char *)(param_1 + 0x2c24) != '\0') {
    pbVar6 = pbVar22;
    pbVar7 = pbVar2;
    do {
      iVar10 = iVar10 + -1;
      *pbVar7 = (char)((int)(*pbVar7 - 0x80) >> 1) + 0x80;
      *pbVar6 = (char)((int)(*pbVar6 - 0x80) >> 1) + 0x80;
      pbVar7[1] = (char)((int)(pbVar7[1] - 0x80) >> 1) + 0x80;
      pbVar6[1] = (char)((int)(pbVar6[1] - 0x80) >> 1) + 0x80;
      pbVar7[2] = (char)((int)(pbVar7[2] - 0x80) >> 1) + 0x80;
      pbVar6[2] = (char)((int)(pbVar6[2] - 0x80) >> 1) + 0x80;
      pbVar7[3] = (char)((int)(pbVar7[3] - 0x80) >> 1) + 0x80;
      pbVar6[3] = (char)((int)(pbVar6[3] - 0x80) >> 1) + 0x80;
      pbVar7[4] = (char)((int)(pbVar7[4] - 0x80) >> 1) + 0x80;
      pbVar6[4] = (char)((int)(pbVar6[4] - 0x80) >> 1) + 0x80;
      pbVar7[5] = (char)((int)(pbVar7[5] - 0x80) >> 1) + 0x80;
      pbVar6[5] = (char)((int)(pbVar6[5] - 0x80) >> 1) + 0x80;
      pbVar7[6] = (char)((int)(pbVar7[6] - 0x80) >> 1) + 0x80;
      pbVar6[6] = (char)((int)(pbVar6[6] - 0x80) >> 1) + 0x80;
      pbVar7[7] = (char)((int)(pbVar7[7] - 0x80) >> 1) + 0x80;
      pbVar6[7] = (char)((int)(pbVar6[7] - 0x80) >> 1) + 0x80;
      pbVar7[8] = (char)((int)(pbVar7[8] - 0x80) >> 1) + 0x80;
      pbVar6[8] = (char)((int)(pbVar6[8] - 0x80) >> 1) + 0x80;
      pbVar7 = pbVar7 + *(int *)(param_1 + 0x2e4);
      pbVar6 = pbVar6 + *(int *)(param_1 + 0x2e4);
    } while (iVar10 != 0);
  }
  if (local_84 == 0) {
    iVar25 = *(int *)(param_1 + 0x2e4);
  }
  else {
    uVar1 = (int)local_8c + 9;
    pbVar6 = pbVar22;
    pbVar7 = pbVar2;
    do {
      uVar9 = uVar16;
      if (*(int *)(param_1 + 0x2cf4) == 0) {
        uVar9 = (uint)local_8c & 1;
      }
      iVar3 = iVar5 + uVar9 * 0x100;
      local_8c = (int *)((int)local_8c + 1);
      *pbVar7 = *(byte *)(iVar3 + (uint)*pbVar7);
      *pbVar6 = *(byte *)(iVar3 + (uint)*pbVar6);
      pbVar7[1] = *(byte *)(iVar3 + (uint)pbVar7[1]);
      pbVar6[1] = *(byte *)(iVar3 + (uint)pbVar6[1]);
      pbVar7[2] = *(byte *)(iVar3 + (uint)pbVar7[2]);
      pbVar6[2] = *(byte *)(iVar3 + (uint)pbVar6[2]);
      pbVar7[3] = *(byte *)(iVar3 + (uint)pbVar7[3]);
      pbVar6[3] = *(byte *)(iVar3 + (uint)pbVar6[3]);
      pbVar7[4] = *(byte *)(iVar3 + (uint)pbVar7[4]);
      pbVar6[4] = *(byte *)(iVar3 + (uint)pbVar6[4]);
      pbVar7[5] = *(byte *)(iVar3 + (uint)pbVar7[5]);
      pbVar6[5] = *(byte *)(iVar3 + (uint)pbVar6[5]);
      pbVar7[6] = *(byte *)(iVar3 + (uint)pbVar7[6]);
      pbVar6[6] = *(byte *)(iVar3 + (uint)pbVar6[6]);
      pbVar7[7] = *(byte *)(iVar3 + (uint)pbVar7[7]);
      pbVar6[7] = *(byte *)(iVar3 + (uint)pbVar6[7]);
      pbVar7[8] = *(byte *)(iVar3 + (uint)pbVar7[8]);
      pbVar6[8] = *(byte *)(iVar3 + (uint)pbVar6[8]);
      iVar25 = *(int *)(param_1 + 0x2e4);
      pbVar7 = pbVar7 + iVar25;
      pbVar6 = pbVar6 + iVar25;
    } while ((int *)uVar1 != local_8c);
  }
LAB_0035d998:
  iVar8 = (uVar11 & 3) << 1;
  iVar3 = (uVar20 & 3) << 1;
  iVar5 = 0x1c44;
  if (*(int *)(param_1 + 0x2c20) != 0) {
    iVar5 = 0x1dac;
  }
  (**(code **)(param_1 + iVar5))(*(undefined4 *)(param_1 + 0x10f4),pbVar2,iVar25,8,iVar8,iVar3);
  (**(code **)(param_1 + iVar5))
            (*(undefined4 *)(param_1 + 0x10f8),pbVar22,*(undefined4 *)(param_1 + 0x2e4),8,iVar8,
             iVar3);
  return;
}
