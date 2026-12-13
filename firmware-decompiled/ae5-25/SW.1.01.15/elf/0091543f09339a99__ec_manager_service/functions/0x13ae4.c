// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00013ae4
// 地址：0x13ae4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013ae4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 auStack_24 [12];

  FUN_0001798c(local_30);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
  local_28 = param_3;
  (**(code **)(*piVar1 + 8))(piVar1,local_30,param_2);
  local_30[0] = &PTR_FUN_00017018_1_0002aa54;
  FUN_00013a94(auStack_24);
  return;
}
