// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a8b30、FUN_00029874、FUN_00029bb0，操作全局量 LAB_0002a0b8、LAB_0002a0c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029c70
// 地址：0x29c70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00029c70(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short *psVar2;
  int **ppiVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  bool bVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int local_d0;
  int *local_b4;
  int local_b0 [2];
  short local_a8 [5];
  short local_9e;
  short local_9c [10];
  uint auStack_88 [4];
  uint local_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  short asStack_5c [2];
  uint local_58 [6];
  int local_40 [7];

  if (0 < param_5) {
    uVar21 = 0;
    iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b4 = local_b0 + param_4;
    ppiVar7 = &local_b4 + param_4;
    local_d0 = 0;
    ppiVar3 = &local_b4;
    do {
      piVar6 = local_b4;
      iStack_74 = iVar22;
      uStack_70 = uVar23;
      uStack_6c = uVar24;
      local_68 = uVar21;
      iStack_64 = iVar22;
      local_60 = uVar21;
      asStack_5c[0] = (short)iVar22;
      local_78 = uVar21;
      if (param_3 == 1) {
        if (0 < param_4) {
          uVar8 = param_1[1];
          piVar5 = local_b0;
          do {
            iVar14 = 0;
            do {
              uVar4 = 1 - uVar8;
              uVar13 = 0;
              if ((int)uVar4 < 1) {
                uVar4 = *param_1;
              }
              else {
                if (uVar4 != 0x20) {
                  ppiVar3 = (int **)*param_1;
                }
                uVar13 = 0;
                if (uVar4 != 0x20) {
                  uVar13 = (int)ppiVar3 << (uVar4 & 0xff);
                }
                uVar4 = FUN_00099df8(param_1 + 2);
                uVar8 = param_1[1] + 0x20;
                *param_1 = uVar4;
              }
              uVar8 = uVar8 - 1;
              param_1[1] = uVar8;
              ppiVar3 = (int **)(uVar4 >> (uVar8 & 0xff) | uVar13);
              if (((uint)ppiVar3 & 1) == 0) {
                iVar9 = iVar14 + 1;
                *piVar5 = iVar14;
                if (iVar14 == 0) goto LAB_0002a0b8;
                goto LAB_0002a0c2;
              }
              bVar20 = iVar14 != 0x25;
              iVar14 = iVar14 + 1;
            } while (bVar20);
            iVar9 = 0x26;
LAB_0002a0c2:
            *piVar5 = iVar9;
LAB_0002a0b8:
            piVar5 = piVar5 + 1;
          } while (piVar6 != piVar5);
          goto LAB_00029de6;
        }
      }
      else if (0 < param_4) {
        uVar8 = param_1[1];
        piVar6 = &DAT_000c5e24;
        ppiVar3 = &local_b4;
        do {
          uVar4 = 2 - uVar8;
          uVar13 = 0;
          if ((int)uVar4 < 1) {
            uVar4 = *param_1;
          }
          else {
            if (uVar4 != 0x20) {
              piVar6 = (int *)*param_1;
            }
            uVar13 = 0;
            if (uVar4 != 0x20) {
              uVar13 = (int)piVar6 << (uVar4 & 0xff);
            }
            uVar4 = FUN_00099df8(param_1 + 2);
            uVar8 = param_1[1] + 0x20;
            *param_1 = uVar4;
          }
          uVar8 = uVar8 - 2;
          param_1[1] = uVar8;
          piVar6 = (int *)(((uVar4 >> (uVar8 & 0xff) | uVar13) & 3) + 2);
          ppiVar3 = ppiVar3 + 1;
          *ppiVar3 = piVar6;
        } while (ppiVar7 != ppiVar3);
        if (param_3 == 2) {
          ppiVar3 = &local_b4;
          do {
            ppiVar3 = ppiVar3 + 1;
            if (4 < (int)*ppiVar3) {
              uVar8 = param_1[1];
              piVar6 = (int *)0x0;
              do {
                uVar13 = 1 - uVar8;
                uVar16 = 0;
                if ((int)uVar13 < 1) {
                  uVar4 = *param_1;
                }
                else {
                  if (uVar13 != 0x20) {
                    uVar4 = *param_1;
                  }
                  uVar16 = 0;
                  if (uVar13 != 0x20) {
                    uVar16 = uVar4 << (uVar13 & 0xff);
                  }
                  uVar4 = FUN_00099df8(param_1 + 2);
                  uVar8 = param_1[1] + 0x20;
                  *param_1 = uVar4;
                }
                uVar8 = uVar8 - 1;
                param_1[1] = uVar8;
                uVar4 = uVar4 >> (uVar8 & 0xff) | uVar16;
                if ((uVar4 & 1) == 0) {
                  *ppiVar3 = piVar6;
                  if (piVar6 != (int *)0x0) {
                    *ppiVar3 = piVar6 + 1;
                  }
                  goto LAB_0002a0de;
                }
                bVar20 = piVar6 != (int *)0x25;
                piVar6 = (int *)((int)piVar6 + 1);
              } while (bVar20);
              *ppiVar3 = (int *)0x29;
            }
LAB_0002a0de:
          } while (ppiVar7 != ppiVar3);
        }
        else {
          ppiVar3 = &local_b4;
          do {
            ppiVar3 = ppiVar3 + 1;
            if (4 < (int)*ppiVar3) {
              uVar8 = param_1[1];
              iVar14 = 0;
              do {
                uVar13 = 1 - uVar8;
                uVar16 = 0;
                if ((int)uVar13 < 1) {
                  uVar4 = *param_1;
                }
                else {
                  if (uVar13 != 0x20) {
                    uVar4 = *param_1;
                  }
                  uVar16 = 0;
                  if (uVar13 != 0x20) {
                    uVar16 = uVar4 << (uVar13 & 0xff);
                  }
                  uVar4 = FUN_00099df8(param_1 + 2);
                  uVar8 = param_1[1] + 0x20;
                  *param_1 = uVar4;
                }
                uVar8 = uVar8 - 1;
                param_1[1] = uVar8;
                uVar4 = (uVar4 >> (uVar8 & 0xff) | uVar16) & 1;
                if (uVar4 == 0) {
                  if (iVar14 == 1) {
                    *ppiVar3 = (int *)0x6;
                    goto joined_r0x00029de4;
                  }
                  if (iVar14 == 2) {
                    *ppiVar3 = (int *)0x0;
                  }
                  else {
                    piVar6 = (int *)(iVar14 + 4);
                    if (iVar14 != 0) goto LAB_0002a0c8;
                    *ppiVar3 = (int *)0x5;
                  }
                  goto joined_r0x00029de4;
                }
                bVar20 = iVar14 != 0x25;
                iVar14 = iVar14 + 1;
              } while (bVar20);
              piVar6 = (int *)0x29;
LAB_0002a0c8:
              *ppiVar3 = piVar6;
            }
joined_r0x00029de4:
          } while (ppiVar7 != ppiVar3);
        }
LAB_00029de6:
        iVar14 = 0;
        piVar6 = (int *)(param_2 + 0x1c + local_d0 * 4);
        do {
          while( true ) {
            iVar9 = local_b0[iVar14];
            if (iVar9 == 0) {
              FUN_000a8b30(piVar6 + -7,0x20);
              iVar10 = 0;
              iVar17 = 0;
            }
            else if (iVar9 < 5) {
              iVar17 = iVar9 << 2;
              iVar10 = 0;
            }
            else {
              iVar10 = (int)(iVar9 - 3U) >> 1;
              iVar17 = (iVar9 - (iVar9 - 3U & 0xfffffffe)) * 4;
            }
            uVar8 = param_1[1];
            uVar4 = iVar17 - uVar8;
            if ((int)uVar4 < 1) {
              uVar4 = *param_1;
              uVar13 = 0;
            }
            else {
              if (uVar4 == 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = *param_1 << (uVar4 & 0xff);
              }
              uVar4 = FUN_00099df8(param_1 + 2);
              uVar8 = param_1[1] + 0x20;
              *param_1 = uVar4;
            }
            uVar8 = uVar8 - iVar17;
            param_1[1] = uVar8;
            uVar4 = (uVar4 >> (uVar8 & 0xff) | uVar13) & (&DAT_000c5e24)[iVar17];
            if (iVar10 != 0) {
              uVar13 = (&DAT_000c5e24)[iVar10];
              puVar15 = &local_78;
              do {
                uVar16 = iVar10 - uVar8;
                uVar12 = 0;
                if ((int)uVar16 < 1) {
                  uVar16 = *param_1;
                }
                else {
                  if (uVar16 == 0x20) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = *param_1 << (uVar16 & 0xff);
                  }
                  uVar16 = FUN_00099df8(param_1 + 2);
                  uVar8 = param_1[1] + 0x20;
                  *param_1 = uVar16;
                }
                uVar8 = uVar8 - iVar10;
                param_1[1] = uVar8;
                puVar18 = puVar15 + 1;
                *puVar15 = (uVar12 | uVar16 >> (uVar8 & 0xff)) & uVar13;
                puVar15 = puVar18;
              } while (local_58 != puVar18);
            }
            if (0x24 < iVar9) {
              return 0xffffffff;
            }
            if (iVar9 < 5) break;
            FUN_00029874((iVar9 + -2) - (iVar9 - 5U & 0xfffffffe),uVar4,local_9c + 2);
            uVar8 = iVar9 + -3 >> 1;
            piVar5 = (int *)asStack_5c;
            psVar2 = local_9c + 1;
            uVar4 = 0x10 - uVar8;
            iVar9 = 0;
            local_a8[0] = asStack_5c[0];
            local_a8[1] = asStack_5c[0];
            local_a8[2] = asStack_5c[0];
            local_a8[3] = asStack_5c[0];
            local_a8[4] = asStack_5c[0];
            local_9e = asStack_5c[0];
            local_9c[0] = asStack_5c[0];
            local_9c[1] = asStack_5c[0];
            local_40[1] = (int)asStack_5c[0] << (uVar4 & 0xff);
            piVar19 = local_40;
            do {
              piVar5 = piVar5 + -1;
              psVar2 = psVar2 + -1;
              sVar1 = *psVar2 + (short)(*piVar5 * 2);
              iVar9 = iVar9 + *piVar5 * 2;
              *psVar2 = sVar1;
              *piVar19 = (int)sVar1 << (uVar4 & 0xff);
              piVar19 = piVar19 + -1;
            } while (&iStack_74 != piVar5);
            local_a8[0] = asStack_5c[0] + (short)(local_78 << 2) + (short)iVar9;
            iVar9 = (int)local_a8[0];
            local_58[0] = iVar9 + -2 << (uVar4 & 0xff);
            FUN_00029bb0(local_58,auStack_88,uVar8);
            psVar2 = local_a8;
            puVar15 = auStack_88;
            while( true ) {
              *psVar2 = (short)iVar9 - (short)((int)(short)*puVar15 << (uVar8 & 0xff));
              if (&local_78 == (uint *)((int)puVar15 + 2)) break;
              iVar9 = (int)psVar2[1];
              psVar2 = psVar2 + 1;
              puVar15 = (uint *)((int)puVar15 + 2);
            }
            piVar5 = piVar6 + -8;
            psVar2 = local_a8;
            psVar11 = local_9c + 2;
            do {
              ppiVar3 = (int **)(int)*psVar2;
              piVar5 = piVar5 + 1;
              *piVar5 = ((int)*psVar11 << (uVar8 & 0xff)) + (int)ppiVar3;
              psVar2 = psVar2 + 1;
              psVar11 = psVar11 + 1;
            } while (piVar6 != piVar5);
            iVar14 = iVar14 + 1;
            piVar6 = piVar6 + 8;
            if (param_4 <= iVar14) goto LAB_00029f60;
          }
          ppiVar3 = (int **)FUN_00029874(iVar9,uVar4,local_9c + 2);
          piVar5 = piVar6 + -8;
          psVar2 = local_9c + 2;
          do {
            piVar5 = piVar5 + 1;
            *piVar5 = (int)*psVar2;
            psVar2 = psVar2 + 1;
          } while (piVar6 != piVar5);
          iVar14 = iVar14 + 1;
          piVar6 = piVar6 + 8;
        } while (iVar14 < param_4);
      }
LAB_00029f60:
      local_d0 = local_d0 + param_4 * 8;
    } while (local_d0 < param_5);
  }
  return 0;
}
