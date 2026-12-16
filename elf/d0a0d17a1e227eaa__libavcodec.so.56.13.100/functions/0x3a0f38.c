// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a0f38
// 地址：0x3a0f38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a0f38(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte local_4c [40];

  if (-1 < param_5) {
    iVar11 = 8 - param_6;
    pbVar9 = local_4c;
    iVar12 = 0;
    iVar16 = 8 - param_7;
    do {
      pbVar9 = pbVar9 + 4;
      bVar1 = param_3[1];
      iVar12 = iVar12 + 1;
      bVar2 = param_3[2];
      bVar5 = *param_3;
      bVar3 = param_3[3];
      bVar4 = param_3[4];
      param_3 = param_3 + param_4;
      pbVar9[-4] = (byte)((int)(iVar11 * (uint)bVar5 + (uint)bVar1 * param_6 + 4) >> 3);
      pbVar9[-3] = (byte)((int)((uint)bVar1 * iVar11 + (uint)bVar2 * param_6 + 4) >> 3);
      pbVar9[-2] = (byte)((int)((uint)bVar2 * iVar11 + (uint)bVar3 * param_6 + 4) >> 3);
      pbVar9[-1] = (byte)((int)(param_6 * (uint)bVar4 + (uint)bVar3 * iVar11 + 4) >> 3);
    } while (iVar12 != param_5 + 1);
    if (0 < param_5) {
      uVar14 = (uint)local_4c[0];
      pbVar9 = local_4c;
      uVar13 = (uint)local_4c[1];
      uVar15 = (uint)local_4c[2];
      iVar11 = 0;
      uVar10 = (uint)local_4c[3];
      do {
        iVar7 = iVar16 * uVar10;
        uVar10 = (uint)pbVar9[7];
        iVar8 = iVar16 * uVar14;
        uVar14 = (uint)pbVar9[4];
        iVar12 = iVar16 * uVar13;
        uVar13 = (uint)pbVar9[5];
        iVar6 = iVar16 * uVar15;
        uVar15 = (uint)pbVar9[6];
        iVar11 = iVar11 + 1;
        param_1[3] = (char)((int)(param_7 * uVar10 + iVar7 + 4) >> 3);
        *param_1 = (char)((int)(param_7 * uVar14 + iVar8 + 4) >> 3);
        param_1[1] = (char)((int)(param_7 * uVar13 + iVar12 + 4) >> 3);
        param_1[2] = (char)((int)(param_7 * uVar15 + iVar6 + 4) >> 3);
        pbVar9 = pbVar9 + 4;
        param_1 = param_1 + param_2;
      } while (param_5 != iVar11);
    }
  }
  return;
}
