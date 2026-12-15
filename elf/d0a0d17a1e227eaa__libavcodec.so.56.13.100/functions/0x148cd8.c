// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00148cd8
// 地址：0x148cd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00148cd8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;

  pbVar9 = (byte *)(~param_2 + param_1);
  pbVar7 = (byte *)(param_1 + -1);
  do {
    while( true ) {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      uVar5 = (uint)bVar1;
      pbVar7 = pbVar7 + 1;
      bVar2 = *pbVar7;
      uVar8 = (uint)bVar2;
      iVar10 = uVar5 - uVar8;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) break;
joined_r0x00148e88:
      if ((byte *)(param_1 + 0xf) == pbVar7) {
        return;
      }
    }
    bVar3 = pbVar7[param_2 * -2];
    uVar12 = (uint)bVar3;
    iVar13 = uVar12 - uVar5;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (param_4 <= iVar13) goto joined_r0x00148e88;
    bVar4 = pbVar7[param_2];
    uVar14 = (uint)bVar4;
    iVar13 = uVar14 - uVar8;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (param_4 <= iVar13) goto joined_r0x00148e88;
    if (iVar10 <= (param_3 >> 2) + 1) {
      uVar11 = (uint)pbVar7[param_2 * -3];
      iVar10 = uVar11 - uVar5;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      uVar6 = (uint)pbVar7[param_2 * 2];
      if (iVar10 < param_4) {
        iVar10 = (short)(ushort)bVar3 * 2 + uVar11;
        bVar3 = pbVar7[param_2 * -4];
        *pbVar9 = (byte)((int)((short)(ushort)bVar2 * 2 + (short)(ushort)bVar1 * 2 + iVar10 + uVar14
                              + 4) >> 3);
        pbVar7[param_2 * -2] = (byte)((int)((iVar10 - uVar12) + uVar5 + uVar8 + 2) >> 2);
        pbVar7[param_2 * -3] =
             (byte)((int)((short)(ushort)bVar3 * 2 + uVar11 * 3 + uVar12 + uVar5 + uVar8 + 4) >> 3);
      }
      else {
        *pbVar9 = (byte)((int)((short)(ushort)bVar3 * 2 + uVar5 + uVar14 + 2) >> 2);
      }
      iVar10 = uVar6 - uVar8;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_4) {
        bVar3 = pbVar7[param_2 * 3];
        *pbVar7 = (byte)((int)((short)(ushort)bVar4 * 2 +
                               (short)(ushort)bVar2 * 2 + (short)(ushort)bVar1 * 2 + uVar12 + uVar6
                              + 4) >> 3);
        pbVar7[param_2] = (byte)((int)(uVar5 + uVar8 + uVar14 + uVar6 + 2) >> 2);
        pbVar7[param_2 * 2] =
             (byte)((int)((short)(ushort)bVar3 * 2 + uVar6 * 3 + uVar14 + uVar8 + uVar5 + 4) >> 3);
      }
      else {
        *pbVar7 = (byte)((int)((short)(ushort)bVar4 * 2 + uVar8 + uVar12 + 2) >> 2);
      }
      goto joined_r0x00148e88;
    }
    *pbVar9 = (byte)((int)((short)(ushort)bVar3 * 2 + uVar5 + uVar14 + 2) >> 2);
    *pbVar7 = (byte)((int)(uVar12 + (short)(ushort)bVar4 * 2 + uVar8 + 2) >> 2);
    if ((byte *)(param_1 + 0xf) == pbVar7) {
      return;
    }
  } while( true );
}
