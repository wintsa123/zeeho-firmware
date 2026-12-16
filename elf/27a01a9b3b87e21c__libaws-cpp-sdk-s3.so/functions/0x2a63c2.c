// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a98d6，返回处理结果。
// 名称：FUN_002a63c2
// 地址：0x2a63c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a63c2(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_002a98d6(param_1);
  return *puVar1;
}
