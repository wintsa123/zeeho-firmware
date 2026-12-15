// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_0018d638
// 地址：0x18d638
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018d638(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  byte *local_88;
  byte *local_84;
  int local_80;
  short asStack_70 [8];
  short local_60 [4];
  short local_58 [4];
  short local_50 [4];
  short local_48 [4];
  short local_40 [4];
  short local_38 [5];
  short local_2e [5];

  pbVar11 = (byte *)(param_2 + param_3 * -2);
  psVar15 = asStack_70 + 4;
  do {
    bVar4 = pbVar11[1];
    psVar16 = psVar15 + 4;
    bVar1 = *pbVar11;
    bVar2 = pbVar11[3];
    bVar3 = pbVar11[2];
    bVar7 = pbVar11[-1];
    bVar5 = pbVar11[4];
    bVar6 = pbVar11[5];
    sVar9 = (ushort)pbVar11[-2] + (ushort)bVar2 + ((ushort)bVar1 + (ushort)bVar4) * 0x14 +
            ((ushort)bVar7 + (ushort)bVar3) * -5;
    psVar15[-1] = (ushort)bVar4 + (ushort)pbVar11[6] + ((ushort)bVar2 + (ushort)bVar5) * 0x14 +
                  ((ushort)bVar3 + (ushort)bVar6) * -5;
    psVar15[-4] = sVar9;
    psVar15[-3] = (ushort)bVar7 + (ushort)bVar5 + ((ushort)bVar4 + (ushort)bVar3) * 0x14 +
                  ((ushort)bVar1 + (ushort)bVar2) * -5;
    pbVar11 = pbVar11 + param_3;
    psVar15[-2] = (ushort)bVar1 + (ushort)bVar6 + ((ushort)bVar3 + (ushort)bVar2) * 0x14 +
                  ((ushort)bVar5 + (ushort)bVar4) * -5;
    psVar15 = psVar16;
  } while (local_2e + 7 != psVar16);
  pbVar10 = (byte *)(param_3 * 3 + param_1);
  pbVar11 = (byte *)(param_1 + -1);
  local_84 = pbVar10 + -param_3;
  psVar15 = asStack_70;
  local_88 = local_84 + -param_3;
  while( true ) {
    local_80 = (int)sVar9;
    pbVar11 = pbVar11 + 1;
    iVar14 = (int)psVar15[0x10];
    sVar9 = psVar15[4];
    iVar17 = (int)psVar15[0xc];
    iVar18 = (int)psVar15[8];
    iVar19 = (int)psVar15[0x14];
    iVar13 = (int)psVar15[0x18];
    sVar8 = psVar15[0x1c];
    uVar12 = (iVar18 + iVar17) * 0x14 + (sVar9 + iVar14) * -5 + *psVar15 + iVar19 + 0x200 >> 10;
    if ((uVar12 & 0xffffff00) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f;
    }
    *pbVar11 = (byte)((int)((uVar12 & 0xff) + (uint)*pbVar11 + 1) >> 1);
    uVar12 = sVar9 + iVar13 + (iVar17 + iVar14) * 0x14 + (iVar18 + iVar19) * -5 + 0x200 >> 10;
    bVar20 = (uVar12 & 0xffffff00) != 0;
    if (bVar20) {
      uVar12 = -uVar12;
    }
    if (bVar20) {
      uVar12 = (int)uVar12 >> 0x1f;
    }
    *local_88 = (byte)((int)((uVar12 & 0xff) + (uint)*local_88 + 1) >> 1);
    uVar12 = (iVar14 + iVar19) * 0x14 + (iVar17 + iVar13) * -5 + iVar18 + sVar8 + 0x200 >> 10;
    if ((uVar12 & 0xffffff00) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f;
    }
    *local_84 = (byte)((int)((uVar12 & 0xff) + (uint)*local_84 + 1) >> 1);
    uVar12 = (iVar13 + iVar19) * 0x14 + (iVar14 + sVar8) * -5 + local_80 + iVar17 + 0x200 >> 10;
    if ((uVar12 & 0xffffff00) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xff;
    }
    *pbVar10 = (byte)((int)(*pbVar10 + uVar12 + 1) >> 1);
    if ((byte *)(param_1 + 3) == pbVar11) break;
    sVar9 = psVar15[0x21];
    pbVar10 = pbVar10 + 1;
    psVar15 = psVar15 + 1;
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
  }
  return;
}
