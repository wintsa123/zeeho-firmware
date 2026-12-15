// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024f88
// 地址：0x24f88
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00024f88(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;

  if ((char)param_1[2] == '\x06') {
    iVar4 = *param_1;
    iVar5 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        uVar1 = *param_2;
        *param_2 = param_2[1];
        param_2[1] = param_2[2];
        uVar2 = param_2[3];
        param_2[3] = uVar1;
        param_2[2] = uVar2;
        param_2 = param_2 + 4;
      }
    }
    else {
      for (; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        uVar1 = *param_2;
        uVar2 = param_2[1];
        *param_2 = param_2[2];
        param_2[1] = param_2[3];
        param_2[2] = param_2[4];
        param_2[3] = param_2[5];
        uVar3 = param_2[6];
        param_2[6] = uVar1;
        param_2[4] = uVar3;
        uVar1 = param_2[7];
        param_2[7] = uVar2;
        param_2[5] = uVar1;
        param_2 = param_2 + 8;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    iVar4 = *param_1;
    iVar5 = 0;
    if (*(char *)((int)param_1 + 9) == '\b') {
      for (; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        uVar1 = param_2[1];
        param_2[1] = *param_2;
        *param_2 = uVar1;
        param_2 = param_2 + 2;
      }
    }
    else {
      for (; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        uVar1 = *param_2;
        *param_2 = param_2[2];
        uVar2 = param_2[3];
        param_2[2] = uVar1;
        param_2[3] = param_2[1];
        param_2[1] = uVar2;
        param_2 = param_2 + 4;
      }
    }
  }
  return;
}
