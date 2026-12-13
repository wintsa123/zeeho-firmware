// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00013aa4
// 地址：0x13aa4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013aa4(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined **local_28;
  undefined1 auStack_24 [16];

  FUN_00016d98(&local_28);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
  (**(code **)(*piVar1 + 8))(piVar1,&local_28,param_2);
  local_28 = &PTR_FUN_00016e68_1_0002aa74;
  FUN_00013a94(auStack_24);
  return;
}
