// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d74，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022f4c
// 地址：0x22f4c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022f4c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar4 = param_1[1];
  if (iVar3 != iVar4) {
    iVar1 = iVar3;
    do {
      iVar2 = iVar1 + 0x1c;
      FUN_00022d74(iVar1);
      iVar1 = iVar2;
    } while (iVar4 != iVar2);
    param_1[1] = iVar3;
  }
  return;
}
