// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00040f42，返回处理结果。
// 名称：FUN_00040f20
// 地址：0x40f20
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00040c02(param_1);
  uVar1 = FUN_00040f42(param_1,param_2);
  return uVar1;
}
