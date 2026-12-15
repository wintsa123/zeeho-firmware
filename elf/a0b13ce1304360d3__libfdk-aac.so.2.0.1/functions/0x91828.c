// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 thunk_FUN_00094118、FUN_00094118、FUN_00094074、FUN_00094c20、FUN_0008a68c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091828
// 地址：0x91828
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00091828(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  if (iVar5 == 0) {
    return;
  }
  piVar2 = (int *)(iVar5 + -4);
  do {
    piVar2 = piVar2 + 1;
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x44) != 0) {
        thunk_FUN_00094118(iVar3 + 0x44);
      }
      if (*(int *)(iVar3 + 0x3c) != 0) {
        FUN_00094118(iVar3 + 0x3c);
      }
      if (*(int *)(iVar3 + 0x40) != 0) {
        thunk_FUN_00094118(iVar3 + 0x40);
      }
      FUN_00094074(piVar2);
    }
  } while (piVar2 != (int *)(iVar5 + 0x1c));
  iVar3 = iVar5;
  do {
    piVar2 = piVar2 + 1;
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      FUN_00094c20(iVar4 + 0xc28);
      FUN_0008a68c(iVar4 + 0x8c4);
      FUN_0009404c(piVar2);
    }
    piVar1 = (int *)(iVar3 + 0x44);
    iVar4 = iVar3 + 0x44;
    iVar3 = iVar3 + 0x40;
    if (*piVar1 != 0) {
      FUN_000940a0(iVar4);
    }
  } while (piVar2 != (int *)(iVar5 + 0x3c));
  if (*(int *)(iVar5 + 0x31c) != 0) {
    FUN_00090b94(iVar5 + 0x31c);
  }
  if (*(int *)(iVar5 + 0x324) != 0) {
    FUN_000941cc(iVar5 + 0x324);
  }
  if (*(int *)(iVar5 + 0x318) != 0) {
    FUN_00093ffc(iVar5 + 0x318);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
