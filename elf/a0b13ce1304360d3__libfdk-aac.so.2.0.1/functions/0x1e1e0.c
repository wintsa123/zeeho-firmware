// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000a899c，操作全局量 LAB_0001e38e、DAT_000a9728，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e1e0
// 地址：0x1e1e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001e1e0(int param_1,int param_2,short *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  bool bVar16;
  short *local_64;
  int local_60;
  short *local_5c;
  short *local_58;
  int local_50;
  byte *local_4c;
  short *local_48;
  int local_40;

  bVar16 = *(short **)(param_1 + 0x52c) == (short *)0x2;
  psVar6 = *(short **)(param_1 + 0x52c);
  if (bVar16) {
    psVar6 = param_3;
  }
  if (bVar16) {
    psVar6 = *(short **)(psVar6 + 2);
  }
  iVar2 = *(int *)(param_1 + 0x540);
  local_48 = *(short **)param_3;
  if (bVar16) {
    local_48 = psVar6;
  }
  iVar7 = *(int *)(param_1 + 0x50c);
  FUN_000a8b30(param_1 + 0x510,0x10);
  uVar8 = (uint)*(byte *)(param_1 + 0x528);
  if (uVar8 != 0) {
    local_60 = 0;
    local_4c = (byte *)(param_1 + 0x520);
    do {
      pbVar4 = local_4c + 1;
      if (*local_4c != 0) {
        local_64 = (short *)(iVar2 + local_60 * 0x20 + 0xfe);
        local_58 = (short *)(iVar2 + 0xfe + (param_2 + local_60 * 0x10) * 2);
        local_5c = (short *)(param_1 + (local_60 + -0x7ffffd79) * 2);
        local_50 = 0;
        do {
          local_5c = local_5c + 1;
          iVar11 = (int)*local_5c;
          iVar12 = iVar7 + *(int *)(param_1 + 0x534) * local_60 * 4;
          if (param_2 == 0) {
            iVar3 = *(int *)(param_1 + 0x540);
            if (*(char *)(iVar3 + 0x561) != '\0') goto LAB_0001e38e;
          }
          else {
            psVar6 = local_64;
            do {
              psVar6 = psVar6 + 1;
              if (iVar11 < *psVar6) {
                iVar11 = (int)*psVar6;
              }
            } while (local_58 != psVar6);
            iVar3 = *(int *)(param_1 + 0x540);
            if (*(char *)(iVar3 + 0x561) == '\0') {
              *local_5c = (short)iVar11;
            }
            else {
LAB_0001e38e:
              bVar1 = *(byte *)(iVar3 + local_60 + 0x558);
              if (bVar1 != 0) {
                uVar8 = 0;
                iVar13 = local_60 * 0x4b + iVar3;
                iVar15 = (short)(ushort)bVar1 * 0x19 + iVar13;
                local_40 = 0;
                uVar5 = (uint)(byte)(&DAT_000a9728)
                                    [(uint)(*(int *)(param_1 + 0x52c) == 2) +
                                     *(int *)(param_3 + 6) * 2];
                do {
                  uVar9 = (uint)*(byte *)(iVar13 + 0x314);
                  uVar10 = (uint)*(byte *)(iVar13 + 0x315);
                  if (uVar9 < uVar10) {
                    psVar6 = (short *)(iVar2 + (local_60 * 0x10 + uVar9 + -0x7fffff81) * 2);
                    do {
                      psVar6 = psVar6 + 1;
                      if (local_40 < *psVar6) {
                        local_40 = (int)*psVar6;
                      }
                    } while ((short *)(iVar2 + 0xfe + uVar10 * 2 + local_60 * 0x20) != psVar6);
                  }
                  iVar13 = iVar13 + 0x19;
                  if (uVar9 <= uVar5) {
                    uVar5 = uVar9;
                  }
                  if (uVar8 < uVar10) {
                    uVar8 = uVar10;
                  }
                } while (iVar15 != iVar13);
                bVar1 = *(byte *)(iVar3 + 0x562);
                iVar3 = FUN_000a899c(iVar12 + local_48[uVar5] * 4,
                                     (int)local_48[uVar8] - (int)local_48[uVar5]);
                iVar3 = ((uint)bVar1 + local_40) - iVar3;
                if (iVar11 < 0x12) {
                  iVar3 = iVar3 + 1;
                }
                if (iVar11 < iVar3) {
                  iVar11 = iVar3;
                }
              }
              *local_5c = (short)iVar11;
              if (param_2 == 0) goto LAB_0001e342;
            }
            iVar13 = 0;
            psVar6 = local_64;
            psVar14 = local_48;
            iVar3 = 0;
            do {
              while( true ) {
                psVar6 = psVar6 + 1;
                psVar14 = psVar14 + 1;
                iVar15 = (int)*psVar14;
                if (iVar11 == *psVar6) break;
                uVar5 = iVar11 - *psVar6;
                uVar8 = (iVar15 - iVar3) - 4U >> 2;
                iVar3 = iVar12 + 0x10;
                if (0x1e < (int)uVar5) {
                  uVar5 = 0x1f;
                }
                do {
                  *(int *)(iVar3 + -0x10) = *(int *)(iVar3 + -0x10) >> (uVar5 & 0xff);
                  *(int *)(iVar3 + -0xc) = *(int *)(iVar3 + -0xc) >> (uVar5 & 0xff);
                  *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) >> (uVar5 & 0xff);
                  *(int *)(iVar3 + -4) = *(int *)(iVar3 + -4) >> (uVar5 & 0xff);
                  iVar3 = iVar3 + 0x10;
                } while (iVar12 + 0x20 + uVar8 * 0x10 != iVar3);
                iVar13 = iVar13 + 1;
                iVar12 = iVar12 + (uVar8 + 1) * 0x10;
                iVar3 = iVar15;
                if (param_2 <= iVar13) goto LAB_0001e342;
              }
              iVar12 = iVar12 + (iVar15 - iVar3) * 4;
              iVar13 = iVar13 + 1;
              iVar3 = iVar15;
            } while (iVar13 < param_2);
          }
LAB_0001e342:
          local_60 = local_60 + 1;
          local_50 = local_50 + 1;
          local_64 = local_64 + 0x10;
          local_58 = local_58 + 0x10;
        } while (local_50 < (int)(uint)*local_4c);
        uVar8 = (uint)*(byte *)(param_1 + 0x528);
      }
      local_4c = pbVar4;
    } while ((int)(pbVar4 + (-0x520 - param_1)) < (int)uVar8);
  }
  return;
}
