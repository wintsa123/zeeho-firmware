// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b5e、FUN_00014b20、FUN_0001495e，返回处理结果。
// 名称：FUN_00014976
// 地址：0x14976
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014976(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00014b5e(param_1);
  FUN_00014b20(param_1,uVar1);
  FUN_0001495e(param_1);
  return param_1;
}
