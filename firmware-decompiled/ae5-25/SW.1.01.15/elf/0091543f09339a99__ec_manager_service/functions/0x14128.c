// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00014128
// 地址：0x14128
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014128(int param_1,undefined4 param_2)

{
  int *piVar1;
  int local_38 [2];
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 auStack_24 [16];

  FUN_000160b4(local_30);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1b0);
  local_28 = param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(local_38,piVar1,local_30);
    if (local_38[0] != 0) {
      FUN_000140ec(local_38);
    }
  }
  local_30[0] = &PTR_FUN_00015d74_1_0002a80c;
  FUN_00013a94(auStack_24);
  return;
}
