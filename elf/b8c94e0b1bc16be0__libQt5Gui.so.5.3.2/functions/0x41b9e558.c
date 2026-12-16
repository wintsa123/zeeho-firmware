// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0484、FUN_41ba03f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9e558
// 地址：0x41b9e558
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e558(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  piVar6 = param_1 + 1;
  iVar1 = FUN_41ba0484(piVar6);
  piVar2 = (int *)(iVar1 + *param_1 * 0x10);
  while ((param_2 != param_3 && (param_4 != param_5))) {
    iVar1 = *param_2;
    if (*param_2 < *param_4) {
      iVar1 = *param_4;
    }
    iVar5 = param_2[2];
    if (param_4[2] <= param_2[2]) {
      iVar5 = param_4[2];
    }
    if (iVar1 <= iVar5) {
      piVar4 = piVar2;
      if (*(int *)(param_1[1] + 4) + -1 <= *param_1) {
        FUN_41ba03f8(piVar6,*(int *)(param_1[1] + 4) << 1);
        iVar3 = FUN_41ba0484(piVar6);
        piVar4 = (int *)(iVar3 + *param_1 * 0x10);
      }
      *piVar4 = iVar1;
      piVar4[1] = param_6;
      piVar4[2] = iVar5;
      piVar2 = piVar4 + 4;
      piVar4[3] = param_7;
      *param_1 = *param_1 + 1;
    }
    piVar4 = param_4 + 2;
    if ((param_2[2] < *piVar4) || (param_4 = param_4 + 4, param_2[2] <= *piVar4)) {
      param_2 = param_2 + 4;
    }
  }
  return;
}
