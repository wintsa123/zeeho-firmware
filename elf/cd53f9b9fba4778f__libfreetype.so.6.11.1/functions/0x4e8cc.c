// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0004e8a0、FUN_0004e848、FUN_0004db40、memcpy，操作全局量 LAB_0004eae8、LAB_0004eaac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004e8cc
// 地址：0x4e8cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0004e8cc(int param_1,byte *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined4 uVar20;
  int *piVar21;
  uint uVar22;
  undefined4 uVar23;
  uint *puVar24;
  byte *pbVar25;
  int iVar26;
  uint local_6c;
  uint local_68;
  uint local_60;
  undefined4 *local_54;
  uint local_50;
  byte *local_38;
  int local_34 [2];
  uint local_2c [2];

  uVar6 = (uint)local_2c ^ (uint)local_34 ^ (uint)&local_38;
  local_2c[0] = (uVar6 ^ (int)uVar6 >> 0x14 ^ (int)uVar6 >> 10) & 0xffff;
  if (local_2c[0] == 0) {
    local_2c[0] = 0x7384;
  }
  local_54 = (undefined4 *)(param_1 + 0x474);
  *(int *)(param_1 + 0x470) = param_1 + 0x70;
  puVar7 = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 **)(param_1 + 0x540) = local_54;
  *(undefined4 *)(param_1 + 0x40) = 0;
  local_38 = param_2;
  local_34[0] = param_1;
  if ((*(void **)(param_1 + 0x5d0) != (void *)0x0) && (*(int *)(param_1 + 0x5d4) != 0)) {
    memset(*(void **)(param_1 + 0x5d0),0,*(int *)(param_1 + 0x5d4) << 2);
  }
  pbVar19 = local_38;
  local_6c = *(uint *)(param_1 + 0x18);
  pbVar25 = local_38 + param_3;
  local_68 = *(uint *)(param_1 + 0x1c);
  *(byte **)(param_1 + 0x47c) = pbVar25;
  *(byte **)(param_1 + 0x478) = local_38;
  *(byte **)(param_1 + 0x474) = local_38;
  if (puVar7 != (undefined4 *)0x0) {
    (*(code *)puVar7[1])(*puVar7);
  }
  if (pbVar19 < pbVar25) {
    uVar22 = 0;
    uVar6 = 0;
    local_60 = 0;
    iVar2 = local_34[0];
    local_50 = local_6c;
    do {
      puVar5 = *(uint **)(iVar2 + 0x470);
      pbVar11 = pbVar19 + 1;
      uVar8 = (uint)*pbVar19;
      if (0x1f < uVar8) {
        if (uVar8 == 0xff) {
          pbVar11 = pbVar19 + 5;
          if (pbVar25 < pbVar11) {
            return 0xa0;
          }
          uVar8 = *(uint *)(pbVar19 + 1);
          uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
          if (uVar8 + 32000 < 0xfa01) {
            uVar22 = (uVar22 ^ 1) & 1;
          }
          else {
            uVar22 = 0;
          }
          if (uVar22 == 0) {
LAB_0004eae8:
            uVar22 = 1;
          }
          else {
            uVar8 = uVar8 << 0x10;
            uVar22 = 0;
          }
        }
        else {
          if (uVar8 < 0xf7) {
            uVar8 = uVar8 - 0x8b;
          }
          else {
            pbVar11 = pbVar19 + 2;
            if (pbVar25 < pbVar11) {
              return 0xa0;
            }
            if (uVar8 < 0xfb) {
              uVar8 = CONCAT11(*pbVar19,pbVar19[1]) - 0xf694;
            }
            else {
              uVar8 = -((uint)pbVar19[1] + (uVar8 - 0xfb) * 0x100) - 0x6c;
            }
          }
          if (uVar22 != 0) goto LAB_0004eae8;
          uVar8 = uVar8 << 0x10;
        }
        if (0x3fc < (int)puVar5 - (iVar2 + 0x70)) {
          return 0xa0;
        }
        *puVar5 = uVar8;
        *(uint **)(iVar2 + 0x470) = puVar5 + 1;
        goto LAB_0004eaac;
      }
      if (uVar8 == 0) {
        return 0xa0;
      }
      switch(uVar8) {
      case 1:
        if (uVar6 == 0) {
          iVar9 = 0x10;
          if (uVar22 != 0) {
            uVar22 = uVar6;
          }
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0x10;
          uVar6 = uVar22;
        }
        break;
      default:
        goto LAB_0004ea4c;
      case 3:
        if (uVar6 == 0) {
          iVar9 = 0x12;
          if (uVar22 != 0) {
            uVar22 = uVar6;
          }
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0x12;
          uVar6 = uVar22;
        }
        break;
      case 4:
        if (uVar6 == 0) {
          iVar9 = 0xe;
          if (uVar22 != 0) {
            uVar22 = uVar6;
          }
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0xe;
          uVar6 = uVar22;
        }
        break;
      case 5:
        if (uVar6 == 0) {
          iVar9 = 9;
          if (uVar22 != 0) {
            uVar22 = uVar6;
          }
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 9;
          uVar6 = uVar22;
        }
        break;
      case 6:
        if (uVar6 == 0) {
          iVar9 = 6;
          if (uVar22 != 0) {
            uVar22 = uVar6;
          }
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 6;
          uVar6 = uVar22;
        }
        break;
      case 7:
        if (uVar6 == 0) {
          iVar9 = 0xd;
joined_r0x0004eb64:
          if (uVar22 != 0) goto LAB_0004eb12;
        }
        else {
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0xd;
          uVar6 = uVar22;
        }
        break;
      case 8:
        if (uVar6 == 0) {
          iVar9 = 0xb;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 0xb;
        uVar6 = uVar22;
        break;
      case 9:
        if (uVar6 == 0) {
          iVar9 = 5;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 5;
        uVar6 = uVar22;
        break;
      case 10:
        iVar9 = 0x16;
        if (uVar22 == 0) break;
LAB_0004eb12:
        uVar22 = 0;
        iVar15 = *(int *)(&UNK_00053030 + iVar9 * 4);
        goto LAB_0004e9e4;
      case 0xb:
        iVar9 = 0x18;
joined_r0x0004f778:
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        break;
      case 0xc:
        if (pbVar25 < pbVar11) {
          return 0xa0;
        }
        pbVar11 = pbVar19 + 2;
        switch((uint)pbVar19[1]) {
        case 0:
          if (uVar6 == 0) {
            iVar9 = 0xf;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = (uint)pbVar19[1];
          }
          iVar9 = 0xf;
          uVar6 = 0;
          break;
        case 1:
          if (uVar6 == 0) {
            iVar9 = 0x13;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0x13;
          uVar6 = uVar22;
          break;
        case 2:
          if (uVar6 == 0) {
            iVar9 = 0x11;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0x11;
          uVar6 = uVar22;
          break;
        default:
          goto LAB_0004ea4c;
        case 6:
          if (uVar6 == 0) {
            iVar9 = 3;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 3;
          uVar6 = uVar22;
          break;
        case 7:
          if (uVar6 == 0) {
            iVar9 = 4;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 4;
          uVar6 = uVar22;
          break;
        case 0xc:
          if (uVar6 == 0) {
            iVar15 = 2;
            iVar9 = 0x14;
            goto LAB_0004e9e4;
          }
          iVar9 = 0x14;
          uVar6 = 0;
          break;
        case 0x10:
          puVar10 = (uint *)(iVar2 + 0x70);
          if ((int)puVar5 - (int)puVar10 < 5) {
            return 0xa1;
          }
          uVar6 = (uint)*(short *)((int)puVar5 + -6);
          iVar9 = (int)*(short *)((int)puVar5 + -2);
          if ((int)puVar5 + (-8 - (int)puVar10) >> 2 < (int)uVar6) {
            return 0xa1;
          }
          puVar16 = puVar5 + (-2 - uVar6);
          local_60 = uVar6;
          switch(*(short *)((int)puVar5 + -2)) {
          case 0:
            if (uVar6 != 3) {
              return 0xa0;
            }
            if (*(int *)(iVar2 + 0x578) == 0) {
              return 0xa0;
            }
            if (*(int *)(iVar2 + 0x57c) != 7) {
              return 0xa0;
            }
            puVar10 = puVar16 + 2;
            uVar6 = 0;
            *puVar16 = local_6c;
            puVar16[1] = local_68;
            local_60 = 2;
            break;
          case 1:
            if (uVar6 != 0) {
              return 0xa0;
            }
            iVar9 = *(int *)(param_1 + 0x40);
            *(undefined4 *)(iVar2 + 0x57c) = 0;
            *(undefined4 *)(iVar2 + 0x578) = 1;
            if ((iVar9 != 3) && (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
              return iVar2;
            }
            iVar2 = FUN_0004e848(param_1,6);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar6 = 0;
            local_60 = 0;
            iVar2 = local_34[0];
            puVar10 = puVar16;
            break;
          case 2:
            if (uVar6 != 0) {
              return 0xa0;
            }
            if (*(int *)(iVar2 + 0x578) == 0) {
              return 0xa0;
            }
            iVar9 = *(int *)(iVar2 + 0x57c);
            *(int *)(iVar2 + 0x57c) = iVar9 + 1;
            if (iVar9 - 1U < 6) {
              FUN_0004db40(param_1,local_6c,local_68,iVar9 == 6 || iVar9 == 3);
              iVar2 = local_34[0];
              puVar10 = puVar16;
            }
            else {
              puVar10 = puVar16;
            }
            break;
          case 3:
            if (uVar6 != 1) {
              return 0xa0;
            }
            if (puVar7 == (undefined4 *)0x0) {
              puVar10 = puVar16 + 1;
              uVar6 = 0;
            }
            else {
              (*(code *)puVar7[5])(*puVar7,(int)*(short *)(*(int *)(param_1 + 0x14) + 2));
              iVar2 = local_34[0];
              puVar10 = puVar16 + 1;
              uVar6 = 0;
            }
            break;
          default:
            if (iVar9 < 0 || (int)uVar6 < 0) {
              return 0xa0;
            }
            local_60 = 0;
            puVar10 = puVar16;
            break;
          case 0xc:
          case 0xd:
            local_60 = 0;
            uVar6 = 0;
            break;
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
            puVar5 = *(uint **)(iVar2 + 0x5b8);
            if (puVar5 == (uint *)0x0) {
              return 0xa0;
            }
            local_60 = iVar9 - 0xd;
            uVar22 = *puVar5;
            if (iVar9 == 0x12) {
              local_60 = 6;
            }
            if (uVar6 != local_60 * uVar22) {
              return 0xa0;
            }
            puVar17 = puVar16;
            puVar24 = puVar16 + local_60;
            do {
              puVar10 = puVar17 + 1;
              uVar6 = *puVar17;
              if (1 < uVar22) {
                piVar21 = (int *)(puVar5[0x22] + 4);
                puVar12 = puVar24;
                do {
                  piVar4 = piVar21 + 1;
                  lVar1 = (longlong)*piVar21 * (longlong)(int)*puVar12 +
                          (ulonglong)
                          ((int)((longlong)*piVar21 * (longlong)(int)*puVar12 >> 0x3f) + 0x8000);
                  uVar6 = uVar6 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                  piVar21 = piVar4;
                  puVar12 = puVar12 + 1;
                } while (piVar4 != (int *)(puVar5[0x22] + uVar22 * 4));
                puVar24 = puVar24 + (uVar22 - 1);
              }
              *puVar17 = uVar6;
              puVar17 = puVar10;
            } while (puVar10 != puVar16 + local_60);
            uVar6 = 0;
            break;
          case 0x13:
            piVar21 = *(int **)(iVar2 + 0x5b8);
            if (uVar6 != 1 || piVar21 == (int *)0x0) {
              return 0xa0;
            }
            iVar9 = (int)*(short *)((int)puVar16 + 2);
            if (iVar9 < 0) {
              return 0xa0;
            }
            if (*(uint *)(iVar2 + 0x5d4) < (uint)(*piVar21 + iVar9)) {
              return 0xa0;
            }
            memcpy((void *)(*(int *)(iVar2 + 0x5d0) + iVar9 * 4),(void *)piVar21[0x22],*piVar21 << 2
                  );
            iVar2 = local_34[0];
            puVar10 = puVar16;
            uVar6 = 0;
            local_60 = 0;
            break;
          case 0x14:
            if (uVar6 != 2) {
              return 0xa0;
            }
            local_60 = 1;
            *puVar16 = *puVar16 + puVar16[1];
            puVar10 = puVar16 + 1;
            uVar6 = 0;
            break;
          case 0x15:
            if (uVar6 != 2) {
              return 0xa0;
            }
            local_60 = 1;
            *puVar16 = *puVar16 - puVar16[1];
            puVar10 = puVar16 + 1;
            uVar6 = 0;
            break;
          case 0x16:
            if (uVar6 != 2) {
              return 0xa0;
            }
            lVar1 = (longlong)(int)puVar16[1] * (longlong)(int)*puVar16 +
                    (ulonglong)
                    ((int)((longlong)(int)puVar16[1] * (longlong)(int)*puVar16 >> 0x3f) + 0x8000);
            *puVar16 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
            local_60 = 1;
            puVar10 = puVar16 + 1;
            uVar6 = 0;
            break;
          case 0x17:
            if (uVar6 != 2) {
              return 0xa0;
            }
            if (puVar16[1] == 0) {
              return 0xa0;
            }
            uVar6 = FT_DivFix(*puVar16);
            local_60 = 1;
            *puVar16 = uVar6;
            iVar2 = local_34[0];
            puVar10 = puVar16 + 1;
            uVar6 = 0;
            break;
          case 0x18:
            if (*(int *)(iVar2 + 0x5b8) == 0 || uVar6 != 2) {
              return 0xa0;
            }
            uVar6 = (uint)*(short *)((int)puVar16 + 6);
            if ((int)uVar6 < 0) {
              return 0xa0;
            }
            if (*(uint *)(iVar2 + 0x5d4) <= uVar6) {
              return 0xa0;
            }
            *(uint *)(*(int *)(iVar2 + 0x5d0) + uVar6 * 4) = *puVar16;
            puVar10 = puVar16;
            uVar6 = 0;
            local_60 = 0;
            break;
          case 0x19:
            if (*(int *)(iVar2 + 0x5b8) == 0 || uVar6 != 1) {
              return 0xa0;
            }
            uVar6 = (uint)*(short *)((int)puVar16 + 2);
            if ((int)uVar6 < 0) {
              return 0xa0;
            }
            if (*(uint *)(iVar2 + 0x5d4) <= uVar6) {
              return 0xa0;
            }
            local_60 = 1;
            *puVar16 = *(uint *)(*(int *)(iVar2 + 0x5d0) + uVar6 * 4);
            puVar10 = puVar16 + 1;
            uVar6 = 0;
            break;
          case 0x1b:
            if (uVar6 != 4) {
              return 0xa0;
            }
            if ((int)puVar16[3] < (int)puVar16[2]) {
              local_60 = 1;
              *puVar16 = puVar16[1];
              puVar10 = puVar16 + 1;
              uVar6 = 0;
            }
            else {
              local_60 = 1;
              puVar10 = puVar16 + 1;
              uVar6 = 0;
            }
            break;
          case 0x1c:
            if (uVar6 != 0) {
              return 0xa0;
            }
            uVar22 = local_2c[0];
            if (0x7fff < (int)local_2c[0]) {
              uVar22 = local_2c[0] + 1;
            }
            *puVar16 = uVar22;
            lVar1 = (longlong)(int)(0x10000 - local_2c[0]) * (longlong)(int)local_2c[0];
            lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            local_2c[0] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
            if (local_2c[0] == 0) {
              local_2c[0] = 0x2873;
              local_60 = 1;
              puVar10 = puVar16 + 1;
              uVar6 = 0;
            }
            else {
              local_60 = 1;
              puVar10 = puVar16 + 1;
            }
          }
          uVar22 = 0;
          *(uint **)(iVar2 + 0x470) = puVar10;
          goto LAB_0004eaac;
        case 0x11:
          iVar9 = 0x17;
          goto joined_r0x0004f778;
        case 0x21:
          if (uVar6 == 0) {
            iVar9 = 0x19;
            goto joined_r0x0004eb64;
          }
          if (uVar22 != 0) {
            uVar22 = 0;
          }
          iVar9 = 0x19;
          uVar6 = uVar22;
        }
        break;
      case 0xd:
        if (uVar6 == 0) {
          iVar9 = 2;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 2;
        uVar6 = uVar22;
        break;
      case 0xe:
        if (uVar6 == 0) {
          iVar9 = 1;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 1;
        uVar6 = uVar22;
        break;
      case 0xf:
        if (uVar6 == 0) {
          iVar9 = 0x1a;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 0x1a;
        uVar6 = uVar22;
        break;
      case 0x15:
        if (uVar6 == 0) {
          iVar9 = 10;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 10;
        uVar6 = uVar22;
        break;
      case 0x16:
        if (uVar6 == 0) {
          iVar9 = 7;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 7;
        uVar6 = uVar22;
        break;
      case 0x1e:
        if (uVar6 == 0) {
          iVar9 = 0xc;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 0xc;
        uVar6 = uVar22;
        break;
      case 0x1f:
        if (uVar6 == 0) {
          iVar9 = 8;
          goto joined_r0x0004eb64;
        }
        if (uVar22 != 0) {
          uVar22 = 0;
        }
        iVar9 = 8;
        uVar6 = uVar22;
      }
      iVar15 = *(int *)(&UNK_00053030 + iVar9 * 4);
LAB_0004e9e4:
      if ((int)puVar5 - (iVar2 + 0x70) >> 2 < iVar15) {
        return 0xa1;
      }
      puVar5 = puVar5 + -iVar15;
      switch(iVar9) {
      case 1:
        FUN_0004d4f4(param_1);
        if (puVar7 != (undefined4 *)0x0) {
          iVar2 = (*(code *)puVar7[2])(*puVar7,(int)*(short *)(*(int *)(param_1 + 0x14) + 2));
          if (iVar2 != 0) {
            return 0xa0;
          }
          (*(code *)puVar7[6])
                    (*puVar7,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(local_34[0] + 0x5bc));
        }
        FT_GlyphLoader_Add(*(undefined4 *)(param_1 + 0xc));
        return 0;
      case 2:
        uVar8 = *puVar5;
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar8;
        local_68 = *(uint *)(param_1 + 0x1c);
        *(uint *)(param_1 + 0x28) = puVar5[1];
        *(undefined4 *)(param_1 + 0x2c) = 0;
        local_6c = *(int *)(param_1 + 0x18) + *puVar5;
        if (*(char *)(param_1 + 0x46) != '\0') {
          return 0;
        }
        local_50 = local_6c;
        break;
      case 3:
        if (*(char *)(iVar2 + 0x5d8) != '\0') {
          return 0xa0;
        }
        if (*(char *)(iVar2 + 0x46) != '\0') {
          return 0xa0;
        }
        uVar13 = *puVar5;
        iVar9 = puVar5[1] + *(int *)(iVar2 + 0x20);
        uVar8 = puVar5[2];
        uVar6 = (uint)*(short *)((int)puVar5 + 0xe);
        uVar22 = (uint)*(short *)((int)puVar5 + 0x12);
        if (*(int *)(iVar2 + 0x54c) == 0) {
          if (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x80) + 0x30) == 0) {
            return 0xa0;
          }
        }
        else if (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x80) + 0x30) == 0) {
          uVar6 = FUN_0004e434(iVar2,uVar6);
          uVar22 = FUN_0004e434(iVar2,uVar22);
        }
        if ((int)(uVar6 | uVar22) < 0) {
          return 0xa0;
        }
        if (*(char *)(iVar2 + 0x45) != '\0') {
          iVar15 = *(int *)(iVar2 + 8);
          iVar26 = **(int **)(iVar15 + 0x9c);
          iVar2 = FT_GlyphLoader_CheckSubGlyphs(iVar26,2);
          if (iVar2 == 0) {
            puVar5 = *(uint **)(iVar26 + 0x58);
            puVar5[2] = 0;
            puVar5[3] = 0;
            *puVar5 = uVar6;
            *(undefined2 *)(puVar5 + 1) = 0x202;
            puVar5[8] = uVar22;
            *(undefined2 *)(puVar5 + 9) = 2;
            iVar2 = FT_RoundFix(iVar9 - uVar13);
            puVar5[10] = iVar2 >> 0x10;
            iVar2 = FT_RoundFix(uVar8);
            uVar3 = *(undefined4 *)(iVar26 + 0x34);
            puVar5[0xb] = iVar2 >> 0x10;
            *(undefined4 *)(iVar15 + 0x80) = 2;
            *(undefined4 *)(iVar15 + 0x48) = 0x636f6d70;
            *(undefined4 *)(iVar15 + 0x84) = uVar3;
            *(undefined4 *)(iVar26 + 0x54) = 2;
            return 0;
          }
          return iVar2;
        }
        FT_GlyphLoader_Prepare(*(undefined4 *)(iVar2 + 0xc));
        *(undefined1 *)(iVar2 + 0x5d8) = 1;
        iVar15 = (**(code **)(iVar2 + 0x5c0))(iVar2,uVar6);
        *(undefined1 *)(iVar2 + 0x5d8) = 0;
        if (iVar15 != 0) {
          return iVar15;
        }
        *(undefined1 *)(iVar2 + 0x5d8) = 1;
        *(uint *)(iVar2 + 0x18) = iVar9 - uVar13;
        *(uint *)(iVar2 + 0x1c) = uVar8;
        uVar23 = *(undefined4 *)(iVar2 + 0x20);
        uVar20 = *(undefined4 *)(iVar2 + 0x24);
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        uVar18 = *(undefined4 *)(iVar2 + 0x28);
        uVar3 = *(undefined4 *)(iVar2 + 0x2c);
        iVar9 = (**(code **)(iVar2 + 0x5c0))(iVar2,uVar22);
        *(undefined1 *)(iVar2 + 0x5d8) = 0;
        if (iVar9 == 0) {
          *(undefined4 *)(iVar2 + 0x20) = uVar23;
          *(undefined4 *)(iVar2 + 0x24) = uVar20;
          *(undefined4 *)(iVar2 + 0x28) = uVar18;
          *(undefined4 *)(iVar2 + 0x2c) = uVar3;
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          return 0;
        }
        return iVar9;
      case 4:
        *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *puVar5;
        *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + puVar5[1];
        uVar8 = puVar5[2];
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(uint *)(param_1 + 0x28) = uVar8;
        *(uint *)(param_1 + 0x2c) = puVar5[3];
        local_6c = *(int *)(param_1 + 0x18) + *puVar5;
        local_68 = *(int *)(param_1 + 0x1c) + puVar5[1];
        if (*(char *)(param_1 + 0x46) != '\0') {
          return 0;
        }
        break;
      case 5:
        if (*(int *)(param_1 + 0x40) - 2U < 2) {
          FUN_0004d4f4(param_1);
          iVar2 = local_34[0];
        }
        *(undefined4 *)(param_1 + 0x40) = 1;
        break;
      case 6:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        local_6c = local_6c + *puVar5;
        goto LAB_0004f058;
      case 7:
        local_6c = local_6c + *puVar5;
        if (*(int *)(iVar2 + 0x578) != 0) break;
        goto LAB_0004f088;
      case 8:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = FUN_0004e848(param_1,3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar8 = *puVar5;
        FUN_0004db40(param_1,local_6c + uVar8,local_68,0);
        uVar13 = puVar5[2];
        local_6c = local_6c + uVar8 + puVar5[1];
        FUN_0004db40(param_1,local_6c,local_68 + uVar13,0);
        local_68 = local_68 + uVar13 + puVar5[3];
        FUN_0004db40(param_1,local_6c,local_68,1);
        iVar2 = local_34[0];
        break;
      case 9:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        local_6c = local_6c + *puVar5;
        local_68 = local_68 + puVar5[1];
        goto LAB_0004f058;
      case 10:
        iVar9 = *(int *)(iVar2 + 0x578);
        uVar8 = puVar5[1];
        local_6c = local_6c + *puVar5;
        goto LAB_0004f07c;
      case 0xb:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = FUN_0004e848(param_1,3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar8 = *puVar5;
        uVar13 = puVar5[1];
        FUN_0004db40(param_1,local_6c + uVar8,local_68 + uVar13,0);
        iVar2 = local_68 + uVar13 + puVar5[3];
        iVar9 = local_6c + uVar8 + puVar5[2];
        FUN_0004db40(param_1,iVar9,iVar2,0);
        local_68 = iVar2 + puVar5[5];
        local_6c = iVar9 + puVar5[4];
        FUN_0004db40(param_1,local_6c,local_68,1);
        iVar2 = local_34[0];
        break;
      case 0xc:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = FUN_0004e848(param_1,3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar13 = *puVar5;
        FUN_0004db40(param_1,local_6c,local_68 + uVar13,0);
        uVar8 = puVar5[1];
        local_68 = local_68 + uVar13 + puVar5[2];
        FUN_0004db40(param_1,local_6c + uVar8,local_68,0);
        local_6c = local_6c + uVar8 + puVar5[3];
        FUN_0004db40(param_1,local_6c,local_68,1);
        iVar2 = local_34[0];
        break;
      case 0xd:
        if ((*(int *)(param_1 + 0x40) != 3) &&
           (iVar2 = FUN_0004e8a0(param_1,local_6c,local_68), iVar2 != 0)) {
          return iVar2;
        }
        local_68 = local_68 + *puVar5;
LAB_0004f058:
        iVar2 = FUN_0004e878(param_1,local_6c,local_68);
        if (iVar2 != 0) {
          return iVar2;
        }
LAB_0004f06a:
        iVar2 = local_34[0];
        break;
      case 0xe:
        iVar9 = *(int *)(iVar2 + 0x578);
        uVar8 = *puVar5;
LAB_0004f07c:
        local_68 = local_68 + uVar8;
        if (iVar9 == 0) {
LAB_0004f088:
          if (*(int *)(param_1 + 0x40) == 0) {
LAB_0004ea4c:
            return 0xa0;
          }
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        break;
      case 0xf:
      case 0x1a:
        break;
      case 0x10:
        if (puVar7 == (undefined4 *)0x0) break;
        pcVar14 = (code *)puVar7[3];
LAB_0004f200:
        (*pcVar14)(*puVar7,1,puVar5);
        goto LAB_0004f06a;
      case 0x11:
        if (puVar7 != (undefined4 *)0x0) {
          pcVar14 = (code *)puVar7[4];
          goto LAB_0004f200;
        }
        break;
      case 0x12:
        if (puVar7 != (undefined4 *)0x0) {
          pcVar14 = (code *)puVar7[3];
          uVar3 = *puVar7;
          *puVar5 = *puVar5 + local_50;
          (*pcVar14)(uVar3,0,puVar5);
          iVar2 = local_34[0];
        }
        break;
      case 0x13:
        if (puVar7 != (undefined4 *)0x0) {
          puVar5[2] = puVar5[2] + local_50;
          *puVar5 = *puVar5 + local_50;
          pcVar14 = (code *)puVar7[4];
          uVar3 = *puVar7;
          puVar5[4] = puVar5[4] + local_50;
          (*pcVar14)(uVar3,0,puVar5);
          goto LAB_0004f06a;
        }
        break;
      case 0x14:
        uVar22 = 0;
        uVar8 = FT_DivFix(*puVar5,puVar5[1]);
        *puVar5 = uVar8;
        iVar2 = local_34[0];
        puVar5 = puVar5 + 1;
        break;
      default:
        goto LAB_0004ea4c;
      case 0x16:
        iVar9 = (int)*(short *)((int)puVar5 + 2);
        if (iVar9 < 0) {
          return 0xa0;
        }
        if (*(int *)(iVar2 + 0x554) <= iVar9) {
          return 0xa0;
        }
        if (0xb4 < (int)local_54 - (iVar2 + 0x474)) {
          return 0xa0;
        }
        iVar26 = *(int *)(iVar2 + 0x558);
        *local_54 = pbVar11;
        iVar15 = *(int *)(iVar2 + 0x55c);
        pbVar11 = *(byte **)(iVar26 + iVar9 * 4);
        local_54[4] = pbVar11;
        if (iVar15 == 0) {
          if (-1 < *(int *)(iVar2 + 0x550)) {
            pbVar11 = pbVar11 + *(int *)(iVar2 + 0x550);
          }
          local_54[4] = pbVar11;
          local_54[5] = *(undefined4 *)(iVar26 + iVar9 * 4 + 4);
        }
        else {
          local_54[5] = pbVar11 + *(int *)(iVar15 + iVar9 * 4);
        }
        local_54[3] = pbVar11;
        if (pbVar11 == (byte *)0x0) {
          return 0xa0;
        }
        pbVar25 = (byte *)local_54[5];
        *(undefined4 **)(iVar2 + 0x540) = local_54 + 3;
        local_54 = local_54 + 3;
        break;
      case 0x17:
        if (local_60 == 0) {
          if (uVar6 == 0) {
            return 0xa0;
          }
          uVar6 = uVar6 - 1;
          puVar5 = puVar5 + 1;
        }
        else {
          local_60 = local_60 - 1;
        }
        break;
      case 0x18:
        if (local_54 <= (undefined4 *)(iVar2 + 0x474)) {
          return 0xa0;
        }
        pbVar11 = (byte *)local_54[-3];
        pbVar25 = (byte *)local_54[-1];
        *(undefined4 **)(iVar2 + 0x540) = local_54 + -3;
        local_54 = local_54 + -3;
        break;
      case 0x19:
        local_6c = *puVar5;
        local_68 = puVar5[1];
        *(undefined4 *)(iVar2 + 0x578) = 0;
      }
      *(uint **)(iVar2 + 0x470) = puVar5;
LAB_0004eaac:
      pbVar19 = pbVar11;
    } while (pbVar11 < pbVar25);
  }
  return 0;
}
