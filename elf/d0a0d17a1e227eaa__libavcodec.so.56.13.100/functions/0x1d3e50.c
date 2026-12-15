// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a93，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3e50
// 地址：0x1d3e50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3e50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  char *pcVar10;
  short *psVar11;
  byte *pbVar13;
  byte *pbVar12;
  char *pcVar14;
  short *psVar15;
  byte *pbVar16;
  ushort uVar17;
  ushort uVar18;
  uint uVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  short *local_21d8;
  int local_21d4;
  int local_21c8;
  short asStack_21a8 [64];
  undefined1 local_2128 [8452];

  pbVar16 = (byte *)(param_3 - param_4);
  iVar21 = (param_7 + -1) * 4;
  if ((-3 < param_6) && (0 < param_9)) {
    local_21d8 = asStack_21a8;
    sVar5 = (short)(char)(&DAT_00448a90)[(param_7 + -1) * 4];
    sVar3 = (short)(char)(&DAT_00448a93)[iVar21];
    local_21c8 = 0;
    sVar6 = (short)(char)(&DAT_00448a91)[iVar21];
    sVar4 = (short)(char)(&DAT_00448a92)[iVar21];
    do {
      if (param_9 < 4) {
        local_21d4 = 0;
      }
      else {
        bVar2 = pbVar16[1];
        uVar9 = (ushort)pbVar16[-1];
        local_21d4 = 0;
        psVar15 = local_21d8;
        pbVar13 = pbVar16;
        uVar17 = (ushort)*pbVar16;
        do {
          uVar8 = (ushort)bVar2;
          bVar2 = pbVar13[4];
          uVar18 = (ushort)pbVar13[3];
          sVar7 = uVar9 * sVar5;
          uVar9 = (ushort)pbVar13[2];
          iVar21 = local_21d4 + 4;
          local_21d4 = local_21d4 + 3;
          *psVar15 = sVar3 * uVar9 + sVar4 * uVar8 + sVar6 * uVar17 + sVar7;
          psVar15[1] = uVar9 * sVar4 + sVar3 * uVar18 + sVar5 * uVar17 + sVar6 * uVar8;
          psVar15[2] = sVar6 * uVar9 + sVar5 * uVar8 + (ushort)bVar2 * sVar3 + sVar4 * uVar18;
          psVar15 = psVar15 + 3;
          pbVar13 = pbVar13 + 3;
          uVar17 = uVar18;
        } while (iVar21 < param_9 + -2);
      }
      pbVar13 = pbVar16 + local_21d4 + -1;
      psVar15 = local_21d8 + local_21d4;
      do {
        pbVar12 = pbVar13 + 1;
        *psVar15 = (ushort)pbVar13[2] * sVar4 +
                   (ushort)pbVar13[3] * sVar3 + (ushort)*pbVar12 * sVar6 + (ushort)*pbVar13 * sVar5;
        pbVar13 = pbVar12;
        psVar15 = psVar15 + 1;
      } while ((int)(pbVar12 + (1 - (int)pbVar16)) < param_9);
      pbVar16 = pbVar16 + param_4;
      local_21c8 = local_21c8 + 1;
      local_21d8 = local_21d8 + 0x40;
    } while (param_6 + 3 != local_21c8);
  }
  iVar21 = (param_8 + -1) * 4;
  if ((0 < param_6) && (0 < param_9)) {
    puVar20 = local_2128;
    pcVar14 = (char *)(param_9 + -1 + param_1);
    iVar22 = 0;
    do {
      psVar15 = (short *)(param_5 + -2);
      pcVar10 = (char *)(param_1 + -1);
      psVar11 = (short *)(puVar20 + -2);
      do {
        while( true ) {
          psVar1 = psVar11 + 1;
          psVar15 = psVar15 + 1;
          uVar19 = (int)*psVar15 +
                   ((int)psVar11[0x81] * (int)(short)(char)(&DAT_00448a93)[iVar21] +
                    (int)psVar11[0x41] * (int)(short)(char)(&DAT_00448a92)[iVar21] +
                    (int)psVar11[-0x3f] * (int)(short)(char)(&DAT_00448a90)[iVar21] +
                    (int)(short)(char)(&DAT_00448a91)[iVar21] * (int)*psVar1 >> 6) + 0x40 >> 7;
          psVar11 = psVar1;
          if ((uVar19 & 0xffffff00) == 0) break;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = (char)((int)-uVar19 >> 0x1f);
          if (pcVar10 == pcVar14) goto LAB_001d4094;
        }
        pcVar10 = pcVar10 + 1;
        *pcVar10 = (char)uVar19;
      } while (pcVar14 != pcVar10);
LAB_001d4094:
      iVar22 = iVar22 + 1;
      puVar20 = puVar20 + 0x80;
      param_1 = param_1 + param_2;
      param_5 = param_5 + 0x80;
      pcVar14 = pcVar14 + param_2;
    } while (param_6 != iVar22);
  }
  return;
}
