// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00012eca
// 地址：0x12eca
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012eca(int param_1)

{
  int *piVar1;
  undefined1 auStack_190 [388];

  FUN_00012d00(auStack_190,*(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0x184);
  (**(code **)(*piVar1 + 8))(piVar1,auStack_190);
  FUN_00012e4c(auStack_190);
  return 1;
}
