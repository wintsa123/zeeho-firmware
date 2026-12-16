// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036e03a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036de70
// 地址：0x36de70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036de70(byte *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  short *psVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  short sVar15;
  byte *pbVar16;
  short *psVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  byte *local_298;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar13 = (byte *)((param_2 - param_3) + 0x11);
  puVar14 = local_288;
  pbVar7 = (byte *)(param_2 + -2) + param_3;
  pbVar18 = (byte *)(param_2 + -2);
  do {
    pbVar16 = pbVar7;
    pbVar7 = pbVar13 + -0x13;
    puVar11 = (undefined2 *)(puVar14 + -2);
    pbVar5 = pbVar16 + param_3;
    pbVar12 = pbVar16;
    do {
      pbVar18 = pbVar18 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar12 = pbVar12 + 1;
      pbVar5 = pbVar5 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)((short)(ushort)*pbVar12 * 0x35 +
                               (uint)*pbVar7 * -3 + (uint)*pbVar18 * 0x12 + (uint)*pbVar5 * -4 +
                              param_4 + 0xf) >> 5);
    } while (pbVar7 != pbVar13);
    puVar14 = puVar14 + 0x26;
    pbVar13 = pbVar7 + param_3;
    pbVar7 = pbVar16 + param_3;
    pbVar18 = pbVar16;
  } while (puVar14 != auStack_28);
  psVar17 = local_286;
  param_4 = 0x40 - param_4;
  pbVar18 = param_1 + 0xf;
  local_298 = param_1;
  do {
    sVar15 = psVar17[-1];
    sVar2 = *psVar17;
    sVar3 = psVar17[1];
    iVar19 = 0;
    psVar6 = psVar17;
    pbVar7 = local_298;
    do {
      iVar10 = (int)sVar3;
      iVar8 = (int)sVar2;
      iVar4 = (int)sVar15;
      sVar15 = psVar6[2];
      iVar19 = iVar19 + 3;
      uVar9 = sVar15 * -3 + sVar3 * 0x12 + iVar4 * -4 + sVar2 * 0x35 + param_4 >> 7;
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      sVar2 = psVar6[3];
      *pbVar7 = (byte)((int)((uVar9 & 0xff) + (uint)*pbVar7 + 1) >> 1);
      uVar9 = sVar2 * -3 + sVar15 * 0x12 + sVar3 * 0x35 + iVar8 * -4 + param_4 >> 7;
      bVar20 = (uVar9 & 0xffffff00) != 0;
      sVar3 = psVar6[4];
      if (bVar20) {
        uVar9 = -uVar9;
      }
      if (bVar20) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      pbVar7[1] = (byte)((int)((uVar9 & 0xff) + (uint)pbVar7[1] + 1) >> 1);
      uVar9 = sVar3 * -3 + sVar2 * 0x12 + sVar15 * 0x35 + iVar10 * -4 + param_4 >> 7;
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      pbVar7[2] = (byte)((int)((uVar9 & 0xff) + (uint)pbVar7[2] + 1) >> 1);
      psVar6 = psVar6 + 3;
      pbVar7 = pbVar7 + 3;
    } while (iVar19 != 0xf);
    pbVar7 = local_298 + 0xe;
    psVar6 = psVar17 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar6 + 1;
        pbVar7 = pbVar7 + 1;
        uVar9 = psVar6[3] * -3 + psVar6[2] * 0x12 + *psVar1 * 0x35 + *psVar6 * -4 + param_4 >> 7;
        psVar6 = psVar1;
        if ((uVar9 & 0xffffff00) == 0) break;
        *pbVar7 = (byte)((int)((uint)*pbVar7 + ((int)-uVar9 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar18 == pbVar7) goto LAB_0036e03a;
      }
      *pbVar7 = (byte)((int)(uVar9 + *pbVar7 + 1) >> 1);
    } while (pbVar18 != pbVar7);
LAB_0036e03a:
    psVar17 = psVar17 + 0x13;
    pbVar18 = pbVar18 + param_3;
    local_298 = local_298 + param_3;
    if (psVar17 == &sStack_26) {
      return;
    }
  } while( true );
}
