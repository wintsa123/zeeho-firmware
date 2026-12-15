// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x40000、0x100、0x1520。
// 名称：FUN_0001eb10
// 地址：0x1eb10
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001eb10(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int local_40;

  iVar2 = param_11 + 1 >> 1;
  if (0 < iVar2) {
    iVar12 = 2;
    local_40 = 0;
    do {
      if (param_4 < 1) {
        iVar1 = 0;
        iVar10 = iVar1;
      }
      else {
        iVar1 = 0x40000;
        iVar10 = 0x40000;
        psVar8 = (short *)(param_2 + -2);
        piVar11 = param_3;
        do {
          piVar4 = piVar11 + 1;
          psVar8 = psVar8 + 1;
          iVar10 = (int)*(short *)(*piVar11 + local_40 * 4) * (int)*psVar8 + iVar10;
          iVar1 = (int)*psVar8 * (int)*(short *)(*piVar11 + iVar12) + iVar1;
          piVar11 = piVar4;
        } while (param_3 + param_4 != piVar4);
        iVar10 = (iVar10 >> 0x13) << 2;
        iVar1 = (iVar1 >> 0x13) << 2;
      }
      if (param_8 < 1) {
        iVar3 = 0x100;
        iVar6 = 0x100;
      }
      else {
        iVar6 = 0x40000;
        iVar3 = 0x40000;
        psVar8 = (short *)(param_5 + -2);
        piVar11 = (int *)(param_7 + -4);
        piVar4 = param_6;
        do {
          piVar5 = piVar4 + 1;
          piVar11 = piVar11 + 1;
          psVar8 = psVar8 + 1;
          iVar3 = (int)*(short *)(*piVar4 + local_40 * 2) * (int)*psVar8 + iVar3;
          iVar6 = (int)*psVar8 * (int)*(short *)(*piVar11 + local_40 * 2) + iVar6;
          piVar4 = piVar5;
        } while (param_6 + param_8 != piVar5);
        iVar6 = (iVar6 >> 0x13) + 0x100;
        iVar3 = (iVar3 >> 0x13) + 0x100;
      }
      iVar7 = param_1 + iVar6 * 4;
      iVar3 = param_1 + iVar3 * 4;
      iVar9 = *(int *)(iVar7 + 0x1520);
      iVar6 = *(int *)(iVar3 + 0x2d20);
      iVar3 = *(int *)(iVar3 + 0x2120) + *(int *)(iVar7 + 0x920);
      *(int *)(param_10 + local_40 * 8) =
           *(int *)(iVar9 + iVar10) + *(int *)(iVar6 + iVar10) + *(int *)(iVar3 + iVar10);
      local_40 = local_40 + 1;
      *(int *)(param_10 + iVar12 * 2) =
           *(int *)(iVar9 + iVar1) + *(int *)(iVar6 + iVar1) + *(int *)(iVar3 + iVar1);
      iVar12 = iVar12 + 4;
    } while (iVar2 != local_40);
  }
  return;
}
