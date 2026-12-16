// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2d676
// 地址：0x41b2d676
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_41b2d676(short *param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  sVar1 = *param_2;
  if (sVar1 == *param_1) {
    if (sVar1 == 0) {
      iVar3 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 6) + iVar3 != *(int *)(param_2 + 6)) {
        return 0;
      }
      if (*(int *)(param_1 + 4) + iVar3 != *(int *)(param_2 + 4)) {
        return 0;
      }
      if (*(int *)(param_1 + 2) == *(int *)(param_2 + 2)) {
        *(int *)(param_1 + 8) = *(int *)(param_2 + 8) + iVar3;
        return 1;
      }
      return 0;
    }
    if (sVar1 == 1) {
      iVar3 = *(int *)(param_2 + 8);
      if (((*(int *)(param_1 + 6) == *(int *)(param_2 + 6)) &&
          (*(int *)(param_1 + 4) + *(int *)(param_1 + 8) == *(int *)(param_2 + 4))) &&
         (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))) {
        *(int *)(param_1 + 8) = iVar3 + *(int *)(param_1 + 8);
        return 1;
      }
      if (((*(int *)(param_1 + 6) == *(int *)(param_2 + 6) + iVar3) &&
          (*(int *)(param_2 + 4) + iVar3 == *(int *)(param_1 + 4))) &&
         (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))) {
        uVar2 = *(undefined4 *)(param_2 + 2);
        uVar4 = *(undefined4 *)(param_2 + 4);
        uVar5 = *(undefined4 *)(param_2 + 6);
        iVar6 = *(int *)(param_1 + 8);
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)(param_1 + 2) = uVar2;
        *(undefined4 *)(param_1 + 4) = uVar4;
        *(undefined4 *)(param_1 + 6) = uVar5;
        uVar2 = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(param_1 + 10) = uVar2;
        *(int *)(param_1 + 8) = iVar3 + iVar6;
        return 1;
      }
    }
  }
  return 0;
}
