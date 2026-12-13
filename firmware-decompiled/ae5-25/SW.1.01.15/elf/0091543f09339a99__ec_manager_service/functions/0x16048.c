// 功能：功能未能确认；函数体调用了 FUN_00014c7c。
// 名称：FUN_00016048
// 地址：0x16048
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00016048(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = param_1 + 4;
  uStack_8 = param_3;
  FUN_00014c7c(param_1 + 0x238,&local_c,param_3,local_c,param_1);
  return;
}
