// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00043ca8
// 地址：0x43ca8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00043ca8(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  piVar1 = (int *)(param_3 + 0xc);
  if (*piVar1 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar2 = 0;
    do {
      uVar3 = *(uint *)(param_3 + 0x10);
      bVar7 = 2 < uVar3;
      if (uVar3 != 3) {
        bVar7 = uVar3 != 0;
      }
      if (!bVar7 || (uVar3 == 3 || uVar3 == 1)) {
        piVar4 = *(int **)(param_2 + iVar2 * 4);
        iVar5 = iVar5 + piVar4[1] + *piVar4 + piVar4[2];
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 0x18;
    } while (iVar2 != *piVar1);
  }
  uVar6 = iVar5 + *(int *)(*param_1 + 0x84);
  uVar3 = uVar6 & 7;
  if (-1 < (int)-uVar6) {
    uVar3 = -(-uVar6 & 7);
  }
  return (-uVar3 & 7) + uVar6 + param_4;
}
