// 功能：功能未能确认；函数体调用了 FUN_00014c7c。
// 名称：FUN_000177c8
// 地址：0x177c8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000177c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_14;

  local_14 = param_1 + 4;
  FUN_00014c7c(param_1 + 0x28,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0x20;
  FUN_00014c7c(param_1 + 0x28,&local_14);
  return;
}
