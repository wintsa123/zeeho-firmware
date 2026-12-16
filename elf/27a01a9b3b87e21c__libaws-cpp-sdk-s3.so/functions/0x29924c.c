// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a3b58、FUN_00275314，返回处理结果。
// 名称：FUN_0029924c
// 地址：0x29924c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029924c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a3b58(param_2);
  FUN_00275314(param_1,uVar1);
  return param_1;
}
