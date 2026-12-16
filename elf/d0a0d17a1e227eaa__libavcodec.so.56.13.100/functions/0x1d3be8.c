// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a93，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3be8
// 地址：0x1d3be8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d3be8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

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
  uint uVar14;
  char *pcVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  ushort uVar19;
  ushort uVar20;
  int iVar21;
  short *local_21d8;
  int local_21d4;
  int local_21c8;
  short asStack_21a8 [64];
  undefined1 local_2128 [8452];

  pbVar17 = (byte *)(param_3 - param_4);
  iVar21 = (param_6 + -1) * 4;
  if ((-3 < param_5) && (0 < param_8)) {
    local_21d8 = asStack_21a8;
    sVar5 = (short)(char)(&DAT_00448a90)[(param_6 + -1) * 4];
    sVar3 = (short)(char)(&DAT_00448a93)[iVar21];
    local_21c8 = 0;
    sVar6 = (short)(char)(&DAT_00448a91)[iVar21];
    sVar4 = (short)(char)(&DAT_00448a92)[iVar21];
    do {
      if (param_8 < 4) {
        local_21d4 = 0;
      }
      else {
        bVar2 = pbVar17[1];
        uVar9 = (ushort)pbVar17[-1];
        local_21d4 = 0;
        psVar11 = local_21d8;
        pbVar13 = pbVar17;
        uVar19 = (ushort)*pbVar17;
        do {
          uVar8 = (ushort)bVar2;
          bVar2 = pbVar13[4];
          uVar20 = (ushort)pbVar13[3];
          sVar7 = uVar9 * sVar5;
          uVar9 = (ushort)pbVar13[2];
          iVar21 = local_21d4 + 4;
          local_21d4 = local_21d4 + 3;
          *psVar11 = sVar3 * uVar9 + sVar4 * uVar8 + sVar6 * uVar19 + sVar7;
          psVar11[1] = uVar9 * sVar4 + sVar3 * uVar20 + sVar5 * uVar19 + sVar6 * uVar8;
          psVar11[2] = sVar6 * uVar9 + sVar5 * uVar8 + (ushort)bVar2 * sVar3 + sVar4 * uVar20;
          psVar11 = psVar11 + 3;
          pbVar13 = pbVar13 + 3;
          uVar19 = uVar20;
        } while (iVar21 < param_8 + -2);
      }
      pbVar13 = pbVar17 + local_21d4 + -1;
      psVar11 = local_21d8 + local_21d4;
      do {
        pbVar12 = pbVar13 + 1;
        *psVar11 = (ushort)pbVar13[2] * sVar4 +
                   (ushort)pbVar13[3] * sVar3 + (ushort)*pbVar12 * sVar6 + (ushort)*pbVar13 * sVar5;
        pbVar13 = pbVar12;
        psVar11 = psVar11 + 1;
      } while ((int)(pbVar12 + (1 - (int)pbVar17)) < param_8);
      pbVar17 = pbVar17 + param_4;
      local_21c8 = local_21c8 + 1;
      local_21d8 = local_21d8 + 0x40;
    } while (param_5 + 3 != local_21c8);
  }
  iVar21 = (param_7 + -1) * 4;
  if ((0 < param_5) && (0 < param_8)) {
    puVar18 = local_2128;
    pcVar15 = (char *)(param_8 + -1 + param_1);
    iVar16 = 0;
LAB_001d3dca:
    do {
      pcVar10 = (char *)(param_1 + -1);
      psVar11 = (short *)(puVar18 + -2);
      do {
        while( true ) {
          psVar1 = psVar11 + 1;
          uVar14 = ((int)psVar11[0x81] * (int)(short)(char)(&DAT_00448a93)[iVar21] +
                    (int)psVar11[0x41] * (int)(short)(char)(&DAT_00448a92)[iVar21] +
                    (int)psVar11[-0x3f] * (int)(short)(char)(&DAT_00448a90)[iVar21] +
                    (int)(short)(char)(&DAT_00448a91)[iVar21] * (int)*psVar1 >> 6) + 0x20 >> 6;
          psVar11 = psVar1;
          if ((uVar14 & 0xffffff00) == 0) break;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = (char)((int)-uVar14 >> 0x1f);
          if (pcVar10 == pcVar15) {
            iVar16 = iVar16 + 1;
            puVar18 = puVar18 + 0x80;
            param_1 = param_1 + param_2;
            pcVar15 = pcVar15 + param_2;
            if (param_5 == iVar16) {
              return;
            }
            goto LAB_001d3dca;
          }
        }
        pcVar10 = pcVar10 + 1;
        *pcVar10 = (char)uVar14;
      } while (pcVar15 != pcVar10);
      iVar16 = iVar16 + 1;
      puVar18 = puVar18 + 0x80;
      param_1 = param_1 + param_2;
      pcVar15 = pcVar15 + param_2;
    } while (param_5 != iVar16);
  }
  return;
}
