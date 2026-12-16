// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0024113c
// 地址：0x24113c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024113c(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (param_5 < 1) {
    return 0;
  }
  iVar9 = 0;
  iVar5 = 0;
  do {
    iVar9 = iVar9 + 1;
    iVar10 = (uint)*param_2 - (uint)*param_3;
    pbVar3 = param_2 + 2;
    iVar7 = (uint)param_2[1] - (uint)param_3[1];
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar12 = (uint)param_2[3] - (uint)param_3[3];
    uVar1 = (int)((uint)*pbVar3 - (uint)param_3[2]) >> 0x1f;
    iVar11 = (uint)param_2[4] - (uint)param_3[4];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar8 = (uint)param_2[5] - (uint)param_3[5];
    pbVar4 = param_2 + 7;
    iVar6 = (uint)param_2[6] - (uint)param_3[6];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    uVar2 = (int)((uint)*pbVar4 - (uint)param_3[7]) >> 0x1f;
    param_2 = param_2 + param_4;
    iVar5 = (((uint)*pbVar4 - (uint)param_3[7] ^ uVar2) - uVar2) +
            iVar8 + iVar11 + iVar12 + (((uint)*pbVar3 - (uint)param_3[2] ^ uVar1) - uVar1) +
                                      iVar5 + iVar10 + iVar7 + iVar6;
    param_3 = param_3 + param_4;
  } while (param_5 != iVar9);
  return iVar5;
}
