// 功能：内部函数：设置、写入或发送数据；操作全局量 LAB_0036afa2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036add8
// 地址：0x36add8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036add8(byte *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  short sVar15;
  undefined1 *puVar16;
  short *psVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  byte *local_298;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar13 = (byte *)(param_2 + 0x11);
  puVar16 = local_288;
  pbVar18 = (byte *)(param_2 + -2);
  do {
    pbVar5 = pbVar18 + -param_3;
    puVar12 = (undefined2 *)(puVar16 + -2);
    pbVar14 = pbVar5 + param_3 * 2;
    pbVar11 = pbVar14 + param_3;
    pbVar10 = pbVar14;
    do {
      pbVar18 = pbVar18 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      puVar12 = puVar12 + 1;
      *puVar12 = (short)((int)((((short)(ushort)*pbVar10 * 9 + ((uint)*pbVar18 * 9 - (uint)*pbVar5))
                               - (uint)*pbVar11) + param_4 + 3) >> 3);
    } while (pbVar18 != pbVar13);
    puVar16 = puVar16 + 0x26;
    pbVar13 = pbVar18 + param_3;
    pbVar18 = pbVar14;
  } while (puVar16 != auStack_28);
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
    pbVar13 = local_298;
    do {
      iVar9 = (int)sVar3;
      iVar7 = (int)sVar2;
      iVar4 = (int)sVar15;
      sVar15 = psVar6[2];
      iVar19 = iVar19 + 3;
      uVar8 = sVar15 * -3 + sVar3 * 0x12 + iVar4 * -4 + sVar2 * 0x35 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      sVar2 = psVar6[3];
      *pbVar13 = (byte)((int)((uVar8 & 0xff) + (uint)*pbVar13 + 1) >> 1);
      uVar8 = sVar2 * -3 + sVar15 * 0x12 + sVar3 * 0x35 + iVar7 * -4 + param_4 >> 7;
      bVar20 = (uVar8 & 0xffffff00) != 0;
      sVar3 = psVar6[4];
      if (bVar20) {
        uVar8 = -uVar8;
      }
      if (bVar20) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      pbVar13[1] = (byte)((int)((uVar8 & 0xff) + (uint)pbVar13[1] + 1) >> 1);
      uVar8 = sVar3 * -3 + sVar2 * 0x12 + sVar15 * 0x35 + iVar9 * -4 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      pbVar13[2] = (byte)((int)((uVar8 & 0xff) + (uint)pbVar13[2] + 1) >> 1);
      psVar6 = psVar6 + 3;
      pbVar13 = pbVar13 + 3;
    } while (iVar19 != 0xf);
    pbVar13 = local_298 + 0xe;
    psVar6 = psVar17 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar6 + 1;
        pbVar13 = pbVar13 + 1;
        uVar8 = psVar6[3] * -3 + psVar6[2] * 0x12 + *psVar1 * 0x35 + *psVar6 * -4 + param_4 >> 7;
        psVar6 = psVar1;
        if ((uVar8 & 0xffffff00) == 0) break;
        *pbVar13 = (byte)((int)((uint)*pbVar13 + ((int)-uVar8 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar18 == pbVar13) goto LAB_0036afa2;
      }
      *pbVar13 = (byte)((int)(uVar8 + *pbVar13 + 1) >> 1);
    } while (pbVar18 != pbVar13);
LAB_0036afa2:
    psVar17 = psVar17 + 0x13;
    pbVar18 = pbVar18 + param_3;
    local_298 = local_298 + param_3;
    if (psVar17 == &sStack_26) {
      return;
    }
  } while( true );
}
