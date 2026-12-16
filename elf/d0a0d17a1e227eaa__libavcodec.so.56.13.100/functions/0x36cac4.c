// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036cc96，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036cac4
// 地址：0x36cac4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036cac4(byte *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  short *psVar21;
  int iVar22;
  bool bVar23;
  byte *local_2a0;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar16 = (byte *)(param_2 + 0x11);
  puVar20 = local_288;
  pbVar12 = (byte *)(param_2 + -2);
  do {
    pbVar5 = pbVar12 + -param_3;
    puVar14 = (undefined2 *)(puVar20 + -2);
    pbVar18 = pbVar5 + param_3 * 2;
    pbVar11 = pbVar18 + param_3;
    pbVar10 = pbVar18;
    do {
      pbVar12 = pbVar12 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      puVar14 = puVar14 + 1;
      *puVar14 = (short)((int)((((short)(ushort)*pbVar10 * 9 + ((uint)*pbVar12 * 9 - (uint)*pbVar5))
                               - (uint)*pbVar11) + param_4 + 3) >> 3);
    } while (pbVar12 != pbVar16);
    puVar20 = puVar20 + 0x26;
    pbVar16 = pbVar12 + param_3;
    pbVar12 = pbVar18;
  } while (puVar20 != auStack_28);
  psVar21 = local_286;
  param_4 = 0x40 - param_4;
  pbVar12 = param_1 + 0xf;
  local_2a0 = param_1;
  do {
    iVar15 = (int)*psVar21;
    iVar17 = (int)psVar21[1];
    iVar22 = (int)psVar21[-1];
    iVar19 = iVar15 << 2;
    iVar8 = iVar17 << 2;
    iVar13 = 0;
    pbVar16 = local_2a0;
    psVar7 = psVar21;
    do {
      iVar9 = iVar15 - iVar19;
      iVar19 = iVar15 * 0x12;
      sVar2 = psVar7[3];
      iVar15 = (int)sVar2;
      iVar13 = iVar13 + 3;
      sVar4 = (short)iVar22;
      sVar3 = psVar7[2];
      iVar22 = (int)sVar3;
      uVar6 = (short)iVar17 * 0x35 + sVar4 * -3 + iVar19 + iVar22 * -4 + param_4 >> 7;
      bVar23 = (uVar6 & 0xffffff00) != 0;
      if (bVar23) {
        uVar6 = -uVar6;
      }
      if (bVar23) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar19 = iVar15 * 4;
      *pbVar16 = (byte)((int)((uVar6 & 0xff) + (uint)*pbVar16 + 1) >> 1);
      uVar6 = sVar3 * 0x35 + (short)iVar17 * 0x12 + iVar9 + iVar15 * -4 + param_4 >> 7;
      bVar23 = (uVar6 & 0xffffff00) != 0;
      iVar9 = iVar17 - iVar8;
      if (bVar23) {
        uVar6 = -uVar6;
      }
      iVar17 = (int)psVar7[4];
      if (bVar23) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar8 = iVar17 * 4;
      pbVar16[1] = (byte)((int)((uVar6 & 0xff) + (uint)pbVar16[1] + 1) >> 1);
      uVar6 = sVar2 * 0x35 + sVar3 * 0x12 + iVar9 + iVar17 * -4 + param_4 >> 7;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      pbVar16[2] = (byte)((int)((uVar6 & 0xff) + (uint)pbVar16[2] + 1) >> 1);
      pbVar16 = pbVar16 + 3;
      psVar7 = psVar7 + 3;
    } while (iVar13 != 0xf);
    pbVar16 = local_2a0 + 0xe;
    psVar7 = psVar21 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar7 + 1;
        pbVar16 = pbVar16 + 1;
        uVar6 = psVar7[2] * 0x35 + *psVar1 * 0x12 + *psVar7 * -3 + psVar7[3] * -4 + param_4 >> 7;
        psVar7 = psVar1;
        if ((uVar6 & 0xffffff00) == 0) break;
        *pbVar16 = (byte)((int)((uint)*pbVar16 + ((int)-uVar6 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar12 == pbVar16) goto LAB_0036cc96;
      }
      *pbVar16 = (byte)((int)(uVar6 + *pbVar16 + 1) >> 1);
    } while (pbVar12 != pbVar16);
LAB_0036cc96:
    psVar21 = psVar21 + 0x13;
    pbVar12 = pbVar12 + param_3;
    local_2a0 = local_2a0 + param_3;
    if (psVar21 == &sStack_26) {
      return;
    }
  } while( true );
}
