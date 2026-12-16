// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b071c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000213f4
// 地址：0x213f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000213f4(int param_1,int param_2,int param_3,undefined2 *param_4,int param_5,int param_6,
                 int param_7,short *param_8)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;

  if (param_7 != 0) {
    psVar8 = param_8 + param_7;
    piVar11 = (int *)(param_5 + -4);
    if (param_3 < param_2) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_2 - param_3;
    }
    piVar10 = (int *)(param_6 + -4);
    iVar5 = 0;
    do {
      piVar10 = piVar10 + 1;
      piVar11 = piVar11 + 1;
      param_8 = param_8 + 1;
      iVar12 = (int)*param_8;
      uVar2 = (*piVar11 - *piVar10) + (param_3 - param_2) * 2;
      uVar3 = iVar4 + ((int)uVar2 >> 2) + 1;
      if (iVar5 < iVar12) {
        sVar1 = *(short *)(&DAT_000b071c + (uVar2 & 3) * 2);
        piVar6 = (int *)(param_1 + iVar5 * 4);
        do {
          piVar7 = piVar6 + 1;
          iVar5 = (int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10) << 1;
          iVar9 = iVar5 << (uVar3 & 0xff);
          if ((int)uVar3 < 0) {
            iVar9 = iVar5 >> (-uVar3 & 0xff);
          }
          *piVar6 = iVar9;
          piVar6 = piVar7;
        } while ((int *)(param_1 + iVar12 * 4) != piVar7);
        iVar5 = iVar12;
      }
    } while (param_8 != psVar8);
  }
  if (param_3 < param_2) {
    param_3 = param_2;
  }
  *param_4 = (short)param_3;
  return;
}
