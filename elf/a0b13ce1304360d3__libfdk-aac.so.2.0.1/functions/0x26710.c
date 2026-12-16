// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000267d4、DAT_000b0194，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026710
// 地址：0x26710
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026710(int *param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar11;
  int *piVar10;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int local_54;
  byte *local_50;
  byte *local_4c;
  uint local_3c;

  iVar12 = *param_1;
  iVar4 = *(int *)(iVar12 + 0x544);
  if (0 < (int)param_4) {
    iVar2 = param_1[1];
    local_50 = (byte *)(param_3 + -1);
    iVar8 = *(int *)(iVar2 + 0x540);
    pbVar21 = (byte *)(param_5 + 0x1ff + iVar8);
    local_4c = (byte *)(iVar8 + 0x1ff);
    local_3c = 0;
    local_54 = 0;
    do {
      local_50 = local_50 + 1;
      uVar9 = (uint)*local_50;
      if (uVar9 != 0) {
        iVar23 = 0;
        iVar15 = *(int *)(iVar12 + 0x534);
        iVar16 = *(int *)(iVar2 + 0x534);
        iVar24 = local_54 * 0x20 + 0x100;
        iVar19 = iVar8 + iVar24;
        iVar13 = *(int *)(iVar12 + 0x50c);
        iVar18 = local_54 * iVar15;
        iVar20 = local_54 * iVar16;
        iVar24 = iVar24 + *(int *)(iVar12 + 0x540);
        iVar5 = *(int *)(iVar2 + 0x50c);
        do {
          if (0 < param_5) {
            iVar14 = 0;
            pbVar3 = local_4c;
            psVar17 = param_2;
LAB_000267d4:
            do {
              pbVar3 = pbVar3 + 1;
              if (*pbVar3 - 0xe < 2) {
                uVar9 = 0xffffff9c - (int)*(short *)(iVar8 + local_3c * 0x20 + iVar14 * 2);
                *(short *)(iVar19 + iVar14 * 2) =
                     *(short *)(iVar24 + iVar14 * 2) + 1 + (short)((int)uVar9 >> 2);
                iVar22 = *(int *)(&DAT_000b0194 + (uVar9 & 3) * 0x38);
                if ((1 << (local_3c & 0xff) & 0xffU & (uint)*(byte *)(iVar4 + 0x1371 + iVar14)) == 0
                   ) {
                  if (*pbVar3 == 0xe) goto LAB_000268ae;
                }
                else if (*pbVar3 == 0xf) {
LAB_000268ae:
                  iVar22 = -iVar22;
                }
                iVar6 = (int)*psVar17;
                sVar1 = psVar17[1];
                if (iVar6 < sVar1) {
                  piVar7 = (int *)(iVar5 + (iVar6 + iVar20) * 4);
                  piVar10 = (int *)(iVar13 + (iVar6 + iVar18) * 4);
                  do {
                    piVar11 = piVar10 + 1;
                    *piVar7 = (int)((ulonglong)((longlong)*piVar10 * (longlong)iVar22) >> 0x20) << 1
                    ;
                    piVar7 = piVar7 + 1;
                    piVar10 = piVar11;
                  } while (piVar11 != (int *)(iVar13 + (sVar1 + iVar18) * 4));
                  iVar14 = iVar14 + 1;
                  psVar17 = psVar17 + 1;
                  if (pbVar3 == pbVar21) break;
                  goto LAB_000267d4;
                }
              }
              iVar14 = iVar14 + 1;
              psVar17 = psVar17 + 1;
            } while (pbVar3 != pbVar21);
            uVar9 = (uint)*local_50;
          }
          iVar23 = iVar23 + 1;
          iVar24 = iVar24 + 0x20;
          iVar18 = iVar18 + iVar15;
          iVar19 = iVar19 + 0x20;
          iVar20 = iVar20 + iVar16;
        } while (iVar23 < (int)uVar9);
        local_54 = local_54 + iVar23;
      }
      pbVar21 = pbVar21 + 0x10;
      local_4c = local_4c + 0x10;
      local_3c = local_3c + 1;
    } while (param_4 != local_3c);
  }
  return;
}
