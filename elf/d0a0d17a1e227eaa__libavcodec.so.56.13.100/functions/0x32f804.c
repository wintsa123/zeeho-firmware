// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003409a8、FUN_0032f718、av_frame_ref，操作全局量 LAB_0032f8a0、LAB_0032f96e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032f804
// 地址：0x32f804
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0032f804(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  uint *puVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int local_94;
  uint local_90;
  byte *local_8c;
  int local_84;
  byte local_68 [64];
  byte abStack_28 [4];

  iVar18 = *(int *)(param_1 + 0x3c);
  pbVar13 = *(byte **)(param_4 + 0x18);
  iVar14 = *(int *)(param_4 + 0x1c);
  iVar2 = FUN_003409a8(param_1,*(undefined4 *)(iVar18 + 4));
  if (iVar2 < 0) {
    return iVar2;
  }
  local_8c = pbVar13 + 1;
  bVar1 = *pbVar13;
  if ((bVar1 & 1) == 0) {
LAB_0032f8a0:
    if ((bVar1 & 2) == 0) {
      piVar3 = *(int **)(iVar18 + 4);
    }
    else {
      pbVar13 = pbVar13 + iVar14;
      if ((int)pbVar13 - (int)local_8c < 0x80) goto LAB_0032f96e;
      piVar3 = *(int **)(iVar18 + 4);
      pbVar19 = local_8c + 0x80;
      local_90 = 0;
      local_84 = 0;
      do {
        local_94 = 0;
        do {
          uVar15 = local_90 & 7;
          uVar9 = local_90 >> 3;
          local_90 = local_90 + 2;
          if (0x407 < local_90) {
            local_90 = 0x408;
          }
          uVar9 = *(uint *)(local_8c + uVar9) >> uVar15 & 3;
          pbVar6 = (byte *)(piVar3[8] * local_84 + local_94 + *piVar3);
          if (uVar9 == 2) {
            if ((int)pbVar13 - (int)pbVar19 < 0x40) goto LAB_0032f96e;
            pbVar16 = pbVar19 + 0x40;
            pbVar7 = pbVar19;
            do {
              pbVar19 = pbVar7 + 8;
              uVar5 = *(undefined4 *)(pbVar7 + 4);
              *(undefined4 *)pbVar6 = *(undefined4 *)pbVar7;
              *(undefined4 *)(pbVar6 + 4) = uVar5;
              piVar3 = *(int **)(iVar18 + 4);
              pbVar6 = pbVar6 + piVar3[8];
              pbVar7 = pbVar19;
            } while (pbVar19 != pbVar16);
          }
          else {
            if (uVar9 == 3) {
              do {
                if ((int)pbVar13 - (int)pbVar19 < 2) goto LAB_0032f96e;
                pbVar7 = pbVar19 + 2;
                uVar9 = (uint)*pbVar19;
                pbVar6[(uVar9 & 7) + *(int *)(*(int *)(iVar18 + 4) + 0x20) * ((uVar9 & 0x3f) >> 3)]
                     = pbVar19[1];
                pbVar19 = pbVar7;
              } while (-1 < (int)(uVar9 << 0x18));
            }
            else {
              if (uVar9 != 1) goto LAB_0032f8dc;
              if ((int)pbVar13 - (int)pbVar19 < 1) goto LAB_0032f96e;
              pbVar7 = pbVar19 + 1;
              uVar9 = (uint)*pbVar19;
              if ((int)(uVar9 << 0x18) < 0) {
                if ((uVar9 & 3) == 1) {
                  pbVar7 = (byte *)FUN_0032f718(pbVar7,pbVar13,local_68);
                  pbVar19 = local_68;
                  do {
                    uVar5 = *(undefined4 *)(pbVar19 + 4);
                    pbVar16 = pbVar19 + 8;
                    *(undefined4 *)pbVar6 = *(undefined4 *)pbVar19;
                    *(undefined4 *)(pbVar6 + 4) = uVar5;
                    pbVar6 = pbVar6 + *(int *)(*(int *)(iVar18 + 4) + 0x20);
                    pbVar19 = pbVar19 + 8;
                  } while (abStack_28 != pbVar16);
                }
                else if ((uVar9 & 3) == 2) {
                  pbVar16 = pbVar6 + 8;
                  pbVar7 = (byte *)FUN_0032f718(pbVar7,pbVar13,local_68);
                  pbVar19 = local_68;
                  do {
                    *pbVar6 = *pbVar19;
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20)] = pbVar19[1];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 2] = pbVar19[2];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 3] = pbVar19[3];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 4] = pbVar19[4];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 5] = pbVar19[5];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 6] = pbVar19[6];
                    pbVar6[*(int *)(*(int *)(iVar18 + 4) + 0x20) * 7] = pbVar19[7];
                    pbVar6 = pbVar6 + 1;
                    pbVar19 = pbVar19 + 8;
                  } while (pbVar6 != pbVar16);
                }
              }
              else {
                if (uVar9 == 0) goto LAB_0032f96e;
                iVar2 = (byte)(&DAT_0045cc5f)[uVar9] + 1;
                if ((int)pbVar13 - (int)pbVar7 < (int)(uVar9 + iVar2 * 8)) goto LAB_0032f96e;
                uVar20 = iVar2 * 0x40 + 8;
                uVar4 = 0x20 - iVar2;
                uVar15 = 0;
                iVar8 = 8;
                do {
                  uVar10 = uVar15 + iVar2;
                  if (uVar20 <= uVar15 + iVar2) {
                    uVar10 = uVar20;
                  }
                  uVar11 = uVar10 + iVar2;
                  if (uVar20 <= uVar10 + iVar2) {
                    uVar11 = uVar20;
                  }
                  uVar12 = uVar11 + iVar2;
                  if (uVar20 <= uVar11 + iVar2) {
                    uVar12 = uVar20;
                  }
                  *pbVar6 = pbVar7[((*(uint *)(pbVar7 + (uVar15 >> 3) + uVar9) >> (uVar15 & 7)) <<
                                   (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  pbVar6[1] = pbVar7[((*(uint *)(pbVar7 + (uVar10 >> 3) + uVar9) >> (uVar10 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  uVar15 = uVar12 + iVar2;
                  if (uVar20 <= uVar12 + iVar2) {
                    uVar15 = uVar20;
                  }
                  pbVar6[2] = pbVar7[((*(uint *)(pbVar7 + (uVar11 >> 3) + uVar9) >> (uVar11 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  uVar10 = uVar15 + iVar2;
                  if (uVar20 <= uVar15 + iVar2) {
                    uVar10 = uVar20;
                  }
                  pbVar6[3] = pbVar7[((*(uint *)(pbVar7 + (uVar12 >> 3) + uVar9) >> (uVar12 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  uVar11 = uVar10 + iVar2;
                  if (uVar20 <= uVar10 + iVar2) {
                    uVar11 = uVar20;
                  }
                  pbVar6[4] = pbVar7[((*(uint *)(pbVar7 + (uVar15 >> 3) + uVar9) >> (uVar15 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  uVar12 = uVar11 + iVar2;
                  if (uVar20 <= uVar11 + iVar2) {
                    uVar12 = uVar20;
                  }
                  pbVar6[5] = pbVar7[((*(uint *)(pbVar7 + (uVar10 >> 3) + uVar9) >> (uVar10 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  uVar15 = uVar12 + iVar2;
                  if (uVar20 <= uVar12 + iVar2) {
                    uVar15 = uVar20;
                  }
                  iVar8 = iVar8 + -1;
                  pbVar6[6] = pbVar7[((*(uint *)(pbVar7 + (uVar11 >> 3) + uVar9) >> (uVar11 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  pbVar6[7] = pbVar7[((*(uint *)(pbVar7 + (uVar12 >> 3) + uVar9) >> (uVar12 & 7)) <<
                                     (uVar4 & 0xff)) >> (uVar4 & 0xff)];
                  pbVar6 = pbVar6 + *(int *)(*(int *)(iVar18 + 4) + 0x20);
                } while (iVar8 != 0);
                pbVar7 = pbVar7 + iVar2 * 8 + uVar9;
              }
              if (pbVar7 == (byte *)0x0) goto LAB_0032f96e;
            }
            piVar3 = *(int **)(iVar18 + 4);
            pbVar19 = pbVar7;
          }
LAB_0032f8dc:
          local_94 = local_94 + 8;
        } while (local_94 != 0x100);
        local_84 = local_84 + 8;
      } while (local_84 != 0x80);
    }
    iVar2 = av_frame_ref(param_2,piVar3);
    if (-1 < iVar2) {
      *param_3 = 1;
      iVar2 = iVar14;
    }
  }
  else {
    iVar2 = *(int *)(iVar18 + 4);
    if (0x300 < iVar14) {
      puVar17 = (uint *)(*(int *)(iVar2 + 4) + -4);
      pbVar19 = pbVar13 + 4;
      do {
        pbVar6 = pbVar19 + 3;
        puVar17 = puVar17 + 1;
        *puVar17 = ((uint)(pbVar19[-2] >> 4) | (pbVar19[-2] & 0x3f) << 2) << 8 |
                   ((uint)(pbVar19[-3] >> 4) | (pbVar19[-3] & 0x3f) << 2) << 0x10 |
                   (uint)(pbVar19[-1] >> 4) | (pbVar19[-1] & 0x3f) << 2 | 0xff000000;
        pbVar19 = pbVar6;
      } while (pbVar13 + 0x304 != pbVar6);
      local_8c = pbVar13 + 0x301;
      *(undefined4 *)(iVar2 + 0x130) = 1;
      goto LAB_0032f8a0;
    }
LAB_0032f96e:
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
