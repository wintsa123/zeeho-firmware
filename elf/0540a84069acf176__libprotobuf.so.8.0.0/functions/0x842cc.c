// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008436c、LAB_00084358，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000842cc
// 地址：0x842cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000842cc(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar8) {
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + 1;
      iVar1 = *(int *)(param_1 + iVar4 * 8);
      iVar6 = iVar4 * 2 + -1;
      iVar2 = *(int *)(param_1 + iVar6 * 4);
      iVar7 = iVar4 * 8;
      iVar4 = iVar4 * 2;
      if (*(int *)(iVar1 + 0x14) < *(int *)(iVar2 + 0x14)) {
        iVar7 = iVar6 * 4;
        iVar1 = iVar2;
        iVar4 = iVar6;
      }
      piVar5 = (int *)(param_1 + iVar7);
      *(int *)(param_1 + iVar3 * 4) = iVar1;
      iVar3 = iVar4;
    } while (iVar4 < iVar8);
    if ((param_3 & 1) == 0) goto LAB_0008436c;
  }
  else {
    piVar5 = (int *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_00084358;
    iVar4 = param_2;
LAB_0008436c:
    if (iVar4 == (int)(param_3 - 2) / 2) {
      iVar4 = iVar4 * 2 + 1;
      *piVar5 = *(int *)(param_1 + iVar4 * 4);
      piVar5 = (int *)(param_1 + iVar4 * 4);
    }
  }
  if (param_2 < iVar4) {
    iVar8 = *(int *)(param_4 + 0x14);
    do {
      iVar7 = (iVar4 + -1) / 2;
      iVar3 = *(int *)(param_1 + iVar7 * 4);
      piVar5 = (int *)(param_1 + iVar7 * 4);
      if (iVar8 <= *(int *)(iVar3 + 0x14)) {
        piVar5 = (int *)(param_1 + iVar4 * 4);
        break;
      }
      *(int *)(param_1 + iVar4 * 4) = iVar3;
      iVar4 = iVar7;
    } while (param_2 < iVar7);
  }
LAB_00084358:
  *piVar5 = param_4;
  return;
}
