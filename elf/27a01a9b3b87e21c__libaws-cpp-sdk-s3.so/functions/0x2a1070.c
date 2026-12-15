// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a7d7c、FUN_002a7d94，返回处理结果。
// 名称：FUN_002a1070
// 地址：0x2a1070
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a1070(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a7d7c(param_1);
  uVar1 = FUN_002a7d94(uVar1);
  return uVar1;
}
