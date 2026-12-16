// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a9754、FUN_002a976c，返回处理结果。
// 名称：FUN_002a6020
// 地址：0x2a6020
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a6020(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a9754(param_1);
  uVar1 = FUN_002a976c(uVar1);
  return uVar1;
}
