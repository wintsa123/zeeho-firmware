// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a7ba4、FUN_002a7bbc，返回处理结果。
// 名称：FUN_002a0a30
// 地址：0x2a0a30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a0a30(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a7ba4(param_1);
  uVar1 = FUN_002a7bbc(uVar1);
  return uVar1;
}
