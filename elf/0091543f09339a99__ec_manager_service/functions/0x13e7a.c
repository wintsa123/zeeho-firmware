// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00013e7a
// 地址：0x13e7a
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 extraout_r2;

  pvVar1 = operator_new(0x28);
  FUN_00017bc0();
  *(undefined4 *)((int)pvVar1 + 8) = 2;
  *(undefined4 *)((int)pvVar1 + 0x10) = 3;
  *(undefined4 *)((int)pvVar1 + 0x18) = 0x10;
  FUN_00013da8(param_1,pvVar1,extraout_r2,0x10,param_4);
  return param_1;
}
