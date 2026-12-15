// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a0c04
// 地址：0x3a0c04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a0c04(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  byte local_b0 [140];

  iVar11 = 8 - param_7;
  if (-1 < param_5) {
    iVar10 = 8 - param_6;
    pbVar12 = local_b0;
    iVar16 = 0;
    do {
      pbVar12 = pbVar12 + 8;
      bVar1 = param_3[8];
      iVar16 = iVar16 + 1;
      bVar5 = param_3[1];
      bVar6 = param_3[2];
      bVar2 = *param_3;
      bVar7 = param_3[3];
      bVar8 = param_3[4];
      bVar9 = param_3[5];
      bVar3 = param_3[6];
      bVar4 = param_3[7];
      param_3 = param_3 + param_4;
      pbVar12[-8] = (byte)((int)(iVar10 * (uint)bVar2 + (uint)bVar5 * param_6 + 4) >> 3);
      pbVar12[-7] = (byte)((int)((uint)bVar5 * iVar10 + (uint)bVar6 * param_6 + 4) >> 3);
      pbVar12[-6] = (byte)((int)((uint)bVar6 * iVar10 + (uint)bVar7 * param_6 + 4) >> 3);
      pbVar12[-5] = (byte)((int)((uint)bVar7 * iVar10 + (uint)bVar8 * param_6 + 4) >> 3);
      pbVar12[-1] = (byte)((int)(param_6 * (uint)bVar1 + (uint)bVar4 * iVar10 + 4) >> 3);
      pbVar12[-3] = (byte)((int)((uint)bVar9 * iVar10 + (uint)bVar3 * param_6 + 4) >> 3);
      pbVar12[-4] = (byte)((int)((uint)bVar8 * iVar10 + (uint)bVar9 * param_6 + 4) >> 3);
      pbVar12[-2] = (byte)((int)((uint)bVar3 * iVar10 + (uint)bVar4 * param_6 + 4) >> 3);
    } while (iVar16 != param_5 + 1);
    if (0 < param_5) {
      local_cc = (uint)local_b0[1];
      local_d0 = (uint)local_b0[0];
      local_d4 = 0;
      local_c8 = (uint)local_b0[2];
      uVar13 = (uint)local_b0[6];
      uVar18 = (uint)local_b0[7];
      pbVar12 = local_b0;
      local_c4 = (uint)local_b0[4];
      local_c0 = (uint)local_b0[3];
      local_bc = (uint)local_b0[5];
      do {
        iVar16 = iVar11 * uVar13;
        iVar15 = iVar11 * local_d0;
        local_d0 = (uint)pbVar12[8];
        iVar14 = iVar11 * local_cc;
        local_cc = (uint)pbVar12[9];
        iVar17 = iVar11 * local_c8;
        local_c8 = (uint)pbVar12[10];
        local_d4 = local_d4 + 1;
        iVar10 = iVar11 * uVar18;
        bVar1 = pbVar12[0xb];
        bVar2 = pbVar12[0xc];
        bVar3 = pbVar12[0xd];
        uVar13 = (uint)pbVar12[0xe];
        uVar18 = (uint)pbVar12[0xf];
        *param_1 = (char)((int)(param_7 * local_d0 + iVar15 + 4) >> 3);
        param_1[1] = (char)((int)(param_7 * local_cc + iVar14 + 4) >> 3);
        param_1[2] = (char)((int)(param_7 * local_c8 + iVar17 + 4) >> 3);
        param_1[6] = (char)((int)(param_7 * uVar13 + iVar16 + 4) >> 3);
        param_1[7] = (char)((int)(param_7 * uVar18 + iVar10 + 4) >> 3);
        param_1[3] = (char)((int)(param_7 * (uint)bVar1 + iVar11 * local_c0 + 4) >> 3);
        param_1[4] = (char)((int)(param_7 * (uint)bVar2 + iVar11 * local_c4 + 4) >> 3);
        param_1[5] = (char)((int)(param_7 * (uint)bVar3 + iVar11 * local_bc + 4) >> 3);
        param_1 = param_1 + param_2;
        pbVar12 = pbVar12 + 8;
        local_c4 = (uint)bVar2;
        local_c0 = (uint)bVar1;
        local_bc = (uint)bVar3;
      } while (param_5 != local_d4);
    }
  }
  return;
}
