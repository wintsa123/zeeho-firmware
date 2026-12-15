// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019d5c
// 地址：0x19d5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019d5c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (0 < *param_1) {
    iVar6 = 0;
    do {
      iVar8 = param_1[1];
      iVar7 = iVar6 * 0x10;
      iVar5 = iVar8 + iVar7;
      if (0 < *(int *)(iVar5 + 4)) {
        iVar4 = 0;
        do {
          iVar3 = *(int *)(iVar5 + 8);
          iVar2 = iVar4 * 8;
          iVar1 = iVar4 * 8;
          iVar4 = iVar4 + 1;
          FUN_000305a8(*(undefined4 *)(iVar3 + iVar1));
          FUN_000305a8(*(undefined4 *)(iVar3 + iVar2 + 4));
        } while (iVar4 < *(int *)(iVar5 + 4));
      }
      iVar6 = iVar6 + 1;
      FUN_000305a8(*(undefined4 *)(iVar5 + 8));
      FUN_000305a8(*(undefined4 *)(iVar8 + iVar7));
    } while (iVar6 < *param_1);
  }
  FUN_000305a8(param_1[1]);
  FUN_000305a8(param_1);
  return;
}
