// 功能：功能未能确认；函数体调用了 FUN_00014be4。
// 名称：FUN_00014c7c
// 地址：0x14c7c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014c7c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    FUN_00014be4();
    return;
  }
  *puVar1 = *param_2;
  *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  return;
}
