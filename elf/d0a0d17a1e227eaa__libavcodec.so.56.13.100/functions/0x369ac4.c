// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00369c9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00369ac4
// 地址：0x369ac4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00369ac4(byte *param_1,int param_2,int param_3,int param_4)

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
  undefined2 *puVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  short *psVar18;
  int iVar19;
  byte *pbVar20;
  bool bVar21;
  byte *local_2a0;
  undefined1 *local_29c;
  byte *local_294;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar20 = (byte *)((param_2 - param_3) + 0x11);
  local_29c = local_288;
  pbVar5 = (byte *)(param_2 + -2) + param_3;
  local_294 = (byte *)(param_2 + -2);
  do {
    pbVar17 = pbVar5;
    pbVar5 = pbVar20 + -0x13;
    puVar11 = (undefined2 *)(local_29c + -2);
    pbVar10 = pbVar17 + param_3;
    pbVar13 = pbVar17;
    do {
      local_294 = local_294 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar13 = pbVar13 + 1;
      pbVar10 = pbVar10 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)((short)(ushort)*pbVar13 * 0x12 +
                               (short)(ushort)*local_294 * 0x35 + (uint)*pbVar5 * -4 +
                               (uint)*pbVar10 * -3 + param_4 + 0xf) >> 5);
    } while (pbVar5 != pbVar20);
    local_29c = local_29c + 0x26;
    pbVar20 = pbVar5 + param_3;
    pbVar5 = pbVar17 + param_3;
    local_294 = pbVar17;
  } while (local_29c != auStack_28);
  psVar18 = local_286;
  param_4 = 0x40 - param_4;
  pbVar5 = param_1 + 0xf;
  local_2a0 = param_1;
  do {
    iVar15 = (int)psVar18[1];
    iVar14 = (int)*psVar18;
    iVar12 = 0;
    iVar8 = iVar15 << 2;
    iVar19 = (int)psVar18[-1];
    iVar16 = iVar14 << 2;
    pbVar20 = local_2a0;
    psVar7 = psVar18;
    do {
      iVar9 = iVar14 - iVar16;
      iVar16 = iVar14 * 0x12;
      sVar2 = psVar7[3];
      iVar14 = (int)sVar2;
      iVar12 = iVar12 + 3;
      sVar4 = (short)iVar19;
      sVar3 = psVar7[2];
      iVar19 = (int)sVar3;
      uVar6 = (short)iVar15 * 0x35 + sVar4 * -3 + iVar16 + iVar19 * -4 + param_4 >> 7;
      bVar21 = (uVar6 & 0xffffff00) != 0;
      if (bVar21) {
        uVar6 = -uVar6;
      }
      if (bVar21) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar16 = iVar14 * 4;
      *pbVar20 = (byte)((int)((uVar6 & 0xff) + (uint)*pbVar20 + 1) >> 1);
      uVar6 = sVar3 * 0x35 + (short)iVar15 * 0x12 + iVar9 + iVar14 * -4 + param_4 >> 7;
      bVar21 = (uVar6 & 0xffffff00) != 0;
      iVar9 = iVar15 - iVar8;
      if (bVar21) {
        uVar6 = -uVar6;
      }
      iVar15 = (int)psVar7[4];
      if (bVar21) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar8 = iVar15 * 4;
      pbVar20[1] = (byte)((int)((uVar6 & 0xff) + (uint)pbVar20[1] + 1) >> 1);
      uVar6 = sVar2 * 0x35 + sVar3 * 0x12 + iVar9 + iVar15 * -4 + param_4 >> 7;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      pbVar20[2] = (byte)((int)((uVar6 & 0xff) + (uint)pbVar20[2] + 1) >> 1);
      pbVar20 = pbVar20 + 3;
      psVar7 = psVar7 + 3;
    } while (iVar12 != 0xf);
    pbVar20 = local_2a0 + 0xe;
    psVar7 = psVar18 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar7 + 1;
        pbVar20 = pbVar20 + 1;
        uVar6 = psVar7[2] * 0x35 + *psVar1 * 0x12 + *psVar7 * -3 + psVar7[3] * -4 + param_4 >> 7;
        psVar7 = psVar1;
        if ((uVar6 & 0xffffff00) == 0) break;
        *pbVar20 = (byte)((int)((uint)*pbVar20 + ((int)-uVar6 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar5 == pbVar20) goto LAB_00369c9a;
      }
      *pbVar20 = (byte)((int)(uVar6 + *pbVar20 + 1) >> 1);
    } while (pbVar5 != pbVar20);
LAB_00369c9a:
    psVar18 = psVar18 + 0x13;
    pbVar5 = pbVar5 + param_3;
    local_2a0 = local_2a0 + param_3;
    if (psVar18 == &sStack_26) {
      return;
    }
  } while( true );
}
