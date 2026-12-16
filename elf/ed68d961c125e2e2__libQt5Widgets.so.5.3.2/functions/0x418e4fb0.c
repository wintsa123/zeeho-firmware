// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d801e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e4fb0
// 地址：0x418e4fb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4fb0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_28 [4];

  if (*(byte *)(param_1 + 0x3a4) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3a4) = (char)param_2;
  iVar4 = param_1 + 0xf4;
  iVar3 = 0;
  aiStack_28[0] = 2;
  aiStack_28[1] = 3;
  aiStack_28[2] = 0;
  aiStack_28[3] = 1;
  do {
    if (*(char *)(param_1 + 0x3a4) == '\0') {
      iVar1 = *(int *)(param_1 + 0x3b4 + iVar3 * 4);
    }
    else {
      iVar1 = aiStack_28[iVar3];
    }
    iVar2 = *(int *)(param_1 + 0x3c4);
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        iVar1 = 4;
      }
    }
    else if (iVar1 == 1) {
      if (iVar2 != 0) {
        iVar1 = 5;
      }
    }
    else if (iVar1 == 3) {
      if (iVar2 != 0) {
        iVar1 = 7;
      }
    }
    else if (iVar1 == 2) {
      if (iVar2 != 0) {
        iVar1 = 6;
      }
    }
    else {
      iVar1 = 0;
    }
    iVar3 = iVar3 + 1;
    FUN_418d801e(iVar4,iVar1);
    iVar4 = iVar4 + 0x34;
  } while (iVar3 != 4);
  return;
}
