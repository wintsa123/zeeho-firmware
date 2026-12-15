// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00304508
// 地址：0x304508
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00304508(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;

  bVar5 = param_3 != 0 && param_4 != 0;
  iVar4 = param_2 * -2;
  pbVar7 = (byte *)(param_1 + -1);
  pbVar8 = (byte *)(param_1 - param_2);
  do {
    uVar6 = (uint)*pbVar8;
    pbVar7 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar10 = bVar1 - uVar6;
    if (uVar10 != 0) {
      if (bVar5) {
        iVar13 = 2;
      }
      else {
        iVar13 = 3;
      }
      if ((int)(param_5 * ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f))) >> 7 <= iVar13)
      {
        iVar13 = uVar10 * 4;
        uVar14 = (uint)pbVar7[iVar4];
        uVar10 = (uint)pbVar7[param_2];
        if (bVar5) {
          iVar13 = iVar13 + (uVar14 - uVar10);
        }
        iVar13 = iVar13 + 4 >> 3;
        iVar9 = -param_7;
        if ((-param_7 <= iVar13) && (iVar9 = param_7, iVar13 <= param_7)) {
          iVar9 = iVar13;
        }
        bVar2 = pbVar7[param_2 * -3];
        bVar3 = pbVar7[param_2 * 2];
        *pbVar8 = (&DAT_0045d888)[uVar6 + iVar9];
        *pbVar7 = (&DAT_0045d888)[(uint)*pbVar7 - iVar9];
        if ((param_3 != 0) &&
           (uVar12 = uVar14 - bVar2,
           (int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) <= param_6)) {
          iVar13 = (int)((uVar12 + (uVar14 - uVar6)) - iVar9) >> 1;
          iVar11 = -param_9;
          if ((-param_9 <= iVar13) && (iVar11 = param_9, iVar13 <= param_9)) {
            iVar11 = iVar13;
          }
          pbVar7[iVar4] = (&DAT_0045d888)[(uint)pbVar7[iVar4] - iVar11];
        }
        if ((param_4 != 0) &&
           (uVar6 = uVar10 - bVar3,
           (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <= param_6)) {
          iVar13 = (int)(iVar9 + uVar6 + (uVar10 - bVar1)) >> 1;
          iVar9 = -param_8;
          if ((-param_8 <= iVar13) && (iVar9 = param_8, iVar13 <= param_8)) {
            iVar9 = iVar13;
          }
          pbVar7[param_2] = (&DAT_0045d888)[(uint)pbVar7[param_2] - iVar9];
        }
      }
    }
    pbVar8 = pbVar8 + 1;
  } while ((byte *)(param_1 + 3) != pbVar7);
  return;
}
