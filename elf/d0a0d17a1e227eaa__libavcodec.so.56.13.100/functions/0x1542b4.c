// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001542b4
// 地址：0x1542b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001542b4(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short sVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_3c;

  sVar8 = *param_2 + 0x20;
  *param_2 = sVar8;
  psVar9 = param_2;
  while( true ) {
    iVar14 = (int)psVar9[0x28];
    iVar16 = (int)psVar9[0x18];
    iVar22 = (int)psVar9[8];
    iVar20 = (int)psVar9[0x38];
    iVar12 = iVar14 + iVar16 + iVar22 + (iVar22 >> 1);
    iVar11 = ((iVar14 - iVar16) - iVar20) - (iVar20 >> 1);
    iVar14 = (iVar20 - iVar22) + iVar14 + (iVar14 >> 1);
    iVar16 = ((iVar20 + iVar22) - iVar16) - (iVar16 >> 1);
    sVar1 = (short)iVar12 - (short)(iVar11 >> 2);
    sVar6 = psVar9[0x10] + (psVar9[0x30] >> 1);
    sVar5 = (short)iVar11 + (short)(iVar12 >> 2);
    sVar7 = (psVar9[0x10] >> 1) - psVar9[0x30];
    sVar18 = sVar8 + psVar9[0x20];
    sVar2 = sVar18 + sVar6;
    sVar8 = sVar8 - psVar9[0x20];
    sVar3 = (short)(iVar16 >> 2) - (short)iVar14;
    sVar4 = (short)iVar16 + (short)(iVar14 >> 2);
    sVar18 = sVar18 - sVar6;
    sVar6 = sVar8 + sVar7;
    sVar8 = sVar8 - sVar7;
    psVar10 = psVar9 + 1;
    *psVar9 = sVar1 + sVar2;
    psVar9[0x38] = sVar2 - sVar1;
    psVar9[8] = sVar3 + sVar6;
    psVar9[0x30] = sVar6 - sVar3;
    psVar9[0x10] = sVar4 + sVar8;
    psVar9[0x28] = sVar8 - sVar4;
    psVar9[0x18] = sVar5 + sVar18;
    psVar9[0x20] = sVar18 - sVar5;
    if (param_2 + 8 == psVar10) break;
    sVar8 = *psVar10;
    psVar9 = psVar10;
  }
  local_48 = (byte *)(param_1 + -1);
  local_3c = (byte *)(param_1 + param_3 * 7);
  local_4c = local_3c + -param_3;
  local_50 = local_4c + -param_3;
  local_54 = local_50 + -param_3;
  pbVar21 = local_54 + -param_3;
  pbVar19 = pbVar21 + -param_3;
  psVar9 = param_2;
  local_58 = pbVar21 + -param_3 + -param_3;
  do {
    while( true ) {
      iVar17 = (int)psVar9[5];
      iVar23 = (int)psVar9[3];
      iVar25 = (int)psVar9[7];
      iVar22 = (int)psVar9[1];
      iVar11 = ((iVar17 - iVar23) - iVar25) - (iVar25 >> 1);
      iVar13 = iVar17 + iVar23 + iVar22 + (iVar22 >> 1);
      iVar16 = (int)*psVar9 + (int)psVar9[4];
      iVar14 = (int)psVar9[2] + ((int)psVar9[6] >> 1);
      iVar12 = iVar13 - (iVar11 >> 2);
      iVar15 = ((int)psVar9[2] >> 1) - (int)psVar9[6];
      iVar20 = iVar16 + iVar14;
      iVar17 = (iVar25 - iVar22) + iVar17 + (iVar17 >> 1);
      iVar22 = ((iVar25 + iVar22) - iVar23) - (iVar23 >> 1);
      iVar11 = iVar11 + (iVar13 >> 2);
      local_48 = local_48 + 1;
      uVar24 = (uint)*local_48 + (iVar20 + iVar12 >> 6);
      iVar13 = iVar22 + (iVar17 >> 2);
      iVar17 = (iVar22 >> 2) - iVar17;
      bVar26 = (uVar24 & 0xffffff00) != 0;
      if (bVar26) {
        uVar24 = -uVar24;
      }
      iVar22 = (int)*psVar9 - (int)psVar9[4];
      iVar16 = iVar16 - iVar14;
      if (bVar26) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      iVar14 = iVar22 + iVar15;
      iVar22 = iVar22 - iVar15;
      *local_48 = (byte)uVar24;
      uVar24 = (uint)*local_58 + (iVar14 + iVar17 >> 6);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_58 = (byte)uVar24;
      uVar24 = (uint)*pbVar19 + (iVar22 + iVar13 >> 6);
      bVar26 = (uVar24 & 0xffffff00) != 0;
      if (bVar26) {
        uVar24 = -uVar24;
      }
      if (bVar26) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      *pbVar19 = (byte)uVar24;
      uVar24 = (uint)*pbVar21 + (iVar16 + iVar11 >> 6);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *pbVar21 = (byte)uVar24;
      uVar24 = (uint)*local_54 + (iVar16 - iVar11 >> 6);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_54 = (byte)uVar24;
      uVar24 = (uint)*local_50 + (iVar22 - iVar13 >> 6);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_50 = (byte)uVar24;
      uVar24 = (uint)*local_4c + (iVar14 - iVar17 >> 6);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *local_4c = (byte)uVar24;
      uVar24 = (uint)*local_3c + (iVar20 - iVar12 >> 6);
      if ((uVar24 & 0xffffff00) == 0) break;
      psVar9 = psVar9 + 8;
      *local_3c = (byte)((int)-uVar24 >> 0x1f);
      pbVar19 = pbVar19 + 1;
      pbVar21 = pbVar21 + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      local_4c = local_4c + 1;
      local_3c = local_3c + 1;
      if (psVar9 == param_2 + 0x40) goto <EXTERNAL>_memset;
    }
    psVar9 = psVar9 + 8;
    *local_3c = (byte)uVar24;
    pbVar19 = pbVar19 + 1;
    pbVar21 = pbVar21 + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_3c = local_3c + 1;
  } while (param_2 + 0x40 != psVar9);
<EXTERNAL>_memset:
  memset(param_2,0,0x80);
  return;
}
