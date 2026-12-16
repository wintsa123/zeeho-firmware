// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d9b60，操作全局量 LAB_000da09e、DAT_0045d888，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d9df4
// 地址：0xd9df4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000d9df4(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *local_a0;
  int local_9c;
  int local_90;
  int local_84;
  int local_48;
  int local_44;
  int local_40;

  if (*(int *)(*param_1 + 0x30) == 0x1c) {
    if (param_1[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000d9b60();
    }
    iVar9 = 4;
    iVar4 = param_1[4] << 2;
  }
  else {
    iVar4 = param_1[7];
    iVar9 = 2;
  }
  iVar9 = iVar9 >> (param_6 & 0xff);
  iVar4 = iVar4 * iVar9;
  if ((1 < param_4) && (0 < param_3)) {
    local_44 = 0;
    local_40 = 0;
    local_48 = 0;
    local_84 = 0;
    do {
      local_48 = local_48 + 1;
      local_90 = local_40 << 2;
      iVar3 = local_48 >> (param_6 & 0xff);
      local_40 = local_40 + iVar4;
      pbVar14 = (byte *)(param_2 + 7 + param_5 * 7 + local_44 * 8);
      local_9c = 0;
      do {
        iVar7 = local_9c >> (param_6 & 0xff);
        iVar5 = param_1[6] * local_84 + iVar7;
        iVar7 = iVar3 * param_1[6] + iVar7;
        bVar1 = *(byte *)(param_1[10] + iVar5);
        bVar2 = *(byte *)(param_1[10] + iVar7);
        if (((bVar1 | bVar2) & 0xe) != 0) {
          if (((*(uint *)(param_1[0x27] + iVar5 * 4) | *(uint *)(param_1[0x27] + iVar7 * 4)) & 7) ==
              0) {
            iVar7 = param_1[0x23];
            iVar10 = iVar4 * 4 + local_90;
            iVar5 = (int)*(short *)(iVar7 + local_90 + 2) + (int)*(short *)(iVar7 + iVar10 + 2);
            iVar7 = (int)*(short *)(iVar7 + local_90) - (int)*(short *)(iVar7 + iVar10);
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            if (iVar5 + iVar7 < 2) goto LAB_000da09e;
          }
          pbVar6 = pbVar14 + -8;
          pbVar12 = pbVar14 + (-8 - param_5);
          pbVar11 = pbVar14 + param_5 + -8;
          local_a0 = pbVar14 + param_5 * 2 + -8;
          do {
            pbVar6 = pbVar6 + 1;
            uVar13 = (uint)*pbVar6;
            pbVar12 = pbVar12 + 1;
            local_a0 = local_a0 + 1;
            pbVar11 = pbVar11 + 1;
            iVar5 = uVar13 - *pbVar12;
            uVar15 = *pbVar11 - uVar13;
            iVar7 = (uint)*local_a0 - (uint)*pbVar11;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            uVar8 = ((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) -
                    (iVar7 + iVar5 + 1 >> 1);
            uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
            if ((int)uVar15 < 0) {
              uVar8 = -uVar8;
            }
            if (uVar8 != 0) {
              if (((bVar2 & 0xe) != 0 && (bVar1 & 0xe) != 0) ||
                 (uVar8 = (int)(uVar8 << 4) / 9, (bVar1 & 0xe) != 0)) {
                *pbVar6 = (&DAT_0045d888)[uVar13 + ((int)(uVar8 * 7) >> 4)];
                *pbVar12 = (&DAT_0045d888)[(uint)*pbVar12 + ((int)(uVar8 * 5) >> 4)];
                pbVar6[param_5 * -2] =
                     (&DAT_0045d888)[(uint)pbVar6[param_5 * -2] + ((int)(uVar8 * 3) >> 4)];
                pbVar6[param_5 * -3] =
                     (&DAT_0045d888)[(uint)pbVar6[param_5 * -3] + ((int)uVar8 >> 4)];
              }
              if ((bVar2 & 0xe) != 0) {
                *pbVar11 = (&DAT_0045d888)[(uint)*pbVar11 - ((int)(uVar8 * 7) >> 4)];
                *local_a0 = (&DAT_0045d888)[(uint)*local_a0 - ((int)(uVar8 * 5) >> 4)];
                pbVar6[param_5 * 3] =
                     (&DAT_0045d888)[(uint)pbVar6[param_5 * 3] - ((int)(uVar8 * 3) >> 4)];
                pbVar6[param_5 * 4] = (&DAT_0045d888)[(uint)pbVar6[param_5 * 4] - ((int)uVar8 >> 4)]
                ;
              }
            }
          } while (pbVar6 != pbVar14);
        }
LAB_000da09e:
        pbVar14 = pbVar14 + 8;
        local_90 = local_90 + iVar9 * 4;
        local_9c = local_9c + 1;
      } while (param_3 != local_9c);
      local_44 = local_44 + param_5;
      local_84 = iVar3;
    } while (local_48 != param_4 + -1);
  }
  return;
}
