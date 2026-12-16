// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093444，操作全局量 LAB_00038eac、LAB_00039070，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038e30
// 地址：0x38e30
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00038e30(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint extraout_r3;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int unaff_r10;
  bool bVar21;
  uint local_6a4;
  int local_698;
  uint *local_68c;
  int aiStack_67c [20];
  byte abStack_629 [257];
  byte abStack_528 [256];
  byte local_428 [1028];

  uVar13 = param_1[0xf];
  iVar2 = FUN_00093444(param_1,0x18);
  iVar3 = FUN_00093444(param_1,0x18);
  uVar4 = FUN_00093444(param_1,0x20);
  param_1[0xc] = uVar4;
  if (iVar2 == 0x177245) {
    if (iVar3 == 0x385090) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0xfffffffe;
    }
  }
  else if ((iVar2 == 0x314159) && (iVar3 == 0x265359)) {
    iVar2 = FUN_00093444(param_1,1);
    if (iVar2 == 0) {
      uVar4 = FUN_00093444(param_1,0x18);
      if (uVar4 <= param_1[0x10]) {
        iVar2 = FUN_00093444(param_1,0x10);
        uVar16 = 0;
        local_6a4 = 0;
        do {
          if (iVar2 << 0x10 < 0) {
            iVar3 = FUN_00093444(param_1,0x10);
            uVar14 = extraout_r3;
            while( true ) {
              bVar21 = iVar3 << 0x10 < 0;
              iVar3 = iVar3 << 1;
              if (bVar21) {
                uVar14 = local_6a4;
              }
              if (bVar21) {
                abStack_528[uVar14] = (byte)uVar16;
                local_6a4 = uVar14 + 1;
              }
              uVar14 = uVar16 + 1;
              if ((uVar14 & 0xf) == 0) break;
              uVar16 = uVar14;
            }
            uVar16 = uVar16 - 0xf;
          }
          iVar2 = iVar2 << 1;
          uVar16 = uVar16 + 0x10;
        } while ((int)uVar16 < 0x100);
        iVar2 = FUN_00093444(param_1,3);
        if (iVar2 - 2U < 5) {
          pbVar15 = abStack_629 + 1;
          iVar3 = 0;
          pbVar17 = pbVar15;
          do {
            *pbVar17 = (byte)iVar3;
            iVar3 = iVar3 + 1;
            pbVar17 = pbVar17 + 1;
          } while (iVar2 != iVar3);
          iVar3 = FUN_00093444(param_1,0xf);
          if (iVar3 != 0) {
            for (puVar20 = param_1; (int)puVar20 - (int)param_1 < iVar3;
                puVar20 = (uint *)((int)puVar20 + 1)) {
              iVar18 = 0;
              while (iVar6 = FUN_00093444(param_1,1), iVar6 != 0) {
                if (iVar18 == iVar2) goto LAB_00038eac;
                iVar18 = iVar18 + 1;
              }
              abStack_629[1] = pbVar15[iVar18];
              for (pbVar17 = pbVar15 + iVar18; pbVar17 != pbVar15; pbVar17 = pbVar17 + -1) {
                *pbVar17 = pbVar17[-1];
              }
              *(byte *)(puVar20 + 0x112) = abStack_629[1];
            }
            iVar18 = local_6a4 + 2;
            local_698 = 0;
            puVar20 = param_1 + 0x2111;
            do {
              iVar19 = 0;
              iVar6 = FUN_00093444(param_1,5);
              uVar16 = iVar6 - 1;
              do {
                while( true ) {
                  if (0x13 < uVar16) goto LAB_00038eac;
                  iVar6 = FUN_00093444(param_1,2);
                  if (iVar6 < 2) break;
                  uVar16 = uVar16 + ((iVar6 + 1U & 2) - 1);
                }
                *param_1 = *param_1 + 1;
                local_428[iVar19] = (char)uVar16 + 1;
                iVar19 = iVar19 + 1;
              } while (iVar19 < iVar18);
              uVar16 = (uint)local_428[0];
              iVar6 = 1;
              uVar14 = uVar16;
              do {
                uVar7 = (uint)local_428[iVar6];
                if (uVar14 < uVar7) {
                  uVar14 = uVar7;
                }
                else if (uVar7 <= uVar16) {
                  uVar16 = uVar7;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar18);
              puVar20[300] = uVar16;
              iVar6 = 0;
              puVar20[0x12d] = uVar14;
              for (uVar7 = uVar16; (int)uVar7 <= (int)uVar14; uVar7 = uVar7 + 1) {
                puVar20[uVar7] = 0;
                aiStack_67c[uVar7] = 0;
                uVar10 = 0;
                pbVar17 = local_428;
                do {
                  if (*pbVar17 == uVar7) {
                    puVar20[iVar6 + 0x2a] = uVar10;
                    iVar6 = iVar6 + 1;
                  }
                  uVar10 = uVar10 + 1;
                  pbVar17 = pbVar17 + 1;
                } while ((int)uVar10 < iVar18);
              }
              iVar6 = 0;
              pbVar17 = local_428;
              do {
                iVar6 = iVar6 + 1;
                aiStack_67c[*pbVar17] = aiStack_67c[*pbVar17] + 1;
                pbVar17 = pbVar17 + 1;
              } while (iVar6 < iVar18);
              local_68c = puVar20 + uVar16 + 0x15;
              iVar19 = 0;
              iVar6 = 0;
              for (uVar7 = uVar16; (int)uVar7 < (int)uVar14; uVar7 = uVar7 + 1) {
                iVar8 = aiStack_67c[uVar7] + iVar6;
                local_68c[-0x15] = (iVar8 << (uVar14 - uVar7 & 0xff)) - 1;
                iVar6 = iVar8 * 2;
                iVar19 = iVar19 + aiStack_67c[uVar7];
                local_68c = local_68c + 1;
                *local_68c = iVar8 * 2 - iVar19;
              }
              puVar20[uVar14] = iVar6 + aiStack_67c[uVar14] + -1;
              puVar20[uVar14 + 1] = 0x7fffffff;
              iVar6 = 0;
              puVar20[uVar16 + 0x15] = 0;
              local_698 = local_698 + 1;
              puVar20 = puVar20 + 0x12d;
            } while (iVar2 != local_698);
            pbVar17 = local_428;
            do {
              *pbVar15 = (byte)iVar6;
              iVar6 = iVar6 + 1;
              pbVar17[0] = 0;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              pbVar17 = pbVar17 + 4;
              pbVar15 = pbVar15 + 1;
            } while (iVar6 != 0x100);
            uVar16 = 0;
            uVar14 = 0;
            puVar20 = param_1;
            while (((int)puVar20 - (int)param_1 < iVar3 &&
                   (uVar7 = (uint)(byte)puVar20[0x112], (int)uVar7 < iVar2))) {
              local_68c = (uint *)0x31;
LAB_00039070:
              do {
                uVar10 = param_1[uVar7 * 0x12d + 0x223e];
                uVar12 = *param_1 - uVar10;
                if ((int)uVar12 < 0) {
                  uVar10 = param_1[5];
                  if (uVar10 != param_1[4]) {
                    param_1[5] = uVar10 + 1;
                    bVar1 = *(byte *)(param_1[6] + uVar10);
                    *param_1 = *param_1 + 8;
                    param_1[1] = (uint)bVar1 | param_1[1] << 8;
                    goto LAB_00039070;
                  }
                  uVar10 = FUN_00093444(param_1);
                }
                else {
                  *param_1 = uVar12;
                  uVar10 = param_1[1] >> (uVar12 & 0xff) & (1 << (uVar10 & 0xff)) - 1U;
                }
                uVar12 = param_1[uVar7 * 0x12d + 0x223d];
                while ((int)param_1[uVar7 * 0x12d + uVar12 + 0x2111] < (int)uVar10) {
                  uVar12 = uVar12 + 1;
                }
                uVar11 = param_1[uVar7 * 0x12d + 0x223e] - uVar12;
                if ((int)uVar11 < 0) goto LAB_00038eac;
                *param_1 = *param_1 + uVar11;
                uVar10 = ((int)uVar10 >> (uVar11 & 0xff)) - param_1[uVar7 * 0x12d + uVar12 + 0x2126]
                ;
                if (0x101 < uVar10) goto LAB_00038eac;
                uVar10 = param_1[uVar7 * 0x12d + uVar10 + 0x213b];
                if (1 < uVar10) {
                  if (uVar16 != 0) {
                    if (param_1[0x10] < uVar14 + unaff_r10) goto LAB_00038eac;
                    uVar16 = (uint)abStack_528[abStack_629[1]];
                    *(int *)(local_428 + uVar16 * 4) = *(int *)(local_428 + uVar16 * 4) + unaff_r10;
                    puVar9 = (uint *)(uVar13 + uVar14 * 4);
                    iVar18 = unaff_r10;
                    while (iVar18 = iVar18 + -1, -1 < iVar18) {
                      *puVar9 = uVar16;
                      puVar9 = puVar9 + 1;
                    }
                    iVar6 = unaff_r10 + -1;
                    iVar18 = unaff_r10;
                    if (iVar6 < -1) {
                      iVar18 = 0;
                    }
                    uVar14 = uVar14 + iVar18;
                    iVar18 = -unaff_r10;
                    if (iVar6 < -1) {
                      iVar18 = 0;
                    }
                    unaff_r10 = iVar18 + iVar6;
                  }
                  if ((int)local_6a4 < (int)uVar10) {
                    iVar3 = 0x100;
                    iVar2 = 0;
                    pbVar15 = local_428;
                    do {
                      iVar18 = *(int *)pbVar15;
                      iVar3 = iVar3 + -1;
                      *(int *)pbVar15 = iVar2;
                      iVar2 = iVar2 + iVar18;
                      pbVar15 = pbVar15 + 4;
                    } while (iVar3 != 0);
                    for (uVar16 = 0; uVar16 != uVar14; uVar16 = uVar16 + 1) {
                      uVar7 = (uint)*(byte *)(uVar13 + uVar16 * 4);
                      iVar2 = *(int *)(local_428 + uVar7 * 4);
                      *(uint *)(uVar13 + iVar2 * 4) = *(uint *)(uVar13 + iVar2 * 4) | uVar16 << 8;
                      *(int *)(local_428 + uVar7 * 4) = iVar2 + 1;
                    }
                    if (uVar14 == 0) {
LAB_00039296:
                      param_1[10] = uVar14;
                      return 0;
                    }
                    if (uVar4 < uVar14) {
                      uVar4 = *(uint *)(uVar13 + uVar4 * 4);
                      param_1[8] = uVar4 >> 8;
                      param_1[0xb] = uVar4 & 0xff;
                      param_1[9] = 5;
                      goto LAB_00039296;
                    }
                  }
                  else if (uVar14 < param_1[0x10]) {
                    iVar18 = uVar10 - 1;
                    bVar1 = abStack_629[uVar10];
                    pbVar15 = abStack_629 + uVar10;
                    do {
                      iVar18 = iVar18 + -1;
                      *pbVar15 = pbVar15[-1];
                      pbVar15 = pbVar15 + -1;
                    } while (iVar18 != 0);
                    abStack_629[1] = bVar1;
                    uVar16 = (uint)abStack_528[bVar1];
                    *(int *)(local_428 + uVar16 * 4) = *(int *)(local_428 + uVar16 * 4) + 1;
                    *(uint *)(uVar13 + uVar14 * 4) = uVar16;
                    uVar14 = uVar14 + 1;
                    uVar16 = 0;
                    goto LAB_000391a2;
                  }
                  goto LAB_00038eac;
                }
                if (uVar16 == 0) {
                  uVar16 = 1;
                  unaff_r10 = 0;
                }
                unaff_r10 = unaff_r10 + (uVar16 << (uVar10 & 0xff));
                if (uVar16 < param_1[0x10]) {
                  uVar16 = uVar16 << 1;
                }
LAB_000391a2:
                local_68c = (uint *)((int)local_68c + -1);
              } while (-1 < (int)local_68c);
              puVar20 = (uint *)((int)puVar20 + 1);
            }
          }
        }
      }
LAB_00038eac:
      uVar5 = 0xfffffffb;
    }
    else {
      uVar5 = 0xfffffff9;
    }
  }
  else {
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}
