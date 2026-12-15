// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00022c9c、FUN_000226ee，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022cb0
// 地址：0x22cb0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00022cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_54 [56];

  FUN_000226a0(auStack_54,"SmHandler","moveTempStateStackToStateStack",1);
  iVar1 = *(int *)(param_1 + 0x90);
  iVar3 = *(int *)(param_1 + 0x80) + 1;
  iVar2 = *(int *)(param_1 + 0x80) << 3;
  iVar4 = iVar1;
  while( true ) {
    iVar4 = iVar4 + -1;
    iVar2 = iVar2 + 8;
    if (iVar4 < 0) break;
    FUN_00022c9c(*(int *)(param_1 + 0x74) + iVar2,*(int *)(param_1 + 0x84) + iVar4 * 8);
  }
  if (iVar1 < 0) {
    iVar4 = iVar3;
  }
  else {
    iVar4 = iVar3 + iVar1;
  }
  *(int *)(param_1 + 0x80) = iVar4 + -1;
  FUN_000226ee(auStack_54);
  return iVar3;
}
