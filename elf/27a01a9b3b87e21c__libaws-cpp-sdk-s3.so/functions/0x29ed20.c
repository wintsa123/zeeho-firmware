// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a7114、FUN_002a712c，返回处理结果。
// 名称：FUN_0029ed20
// 地址：0x29ed20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029ed20(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a7114(param_1);
  uVar1 = FUN_002a712c(uVar1);
  return uVar1;
}
