// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c477c，返回处理结果。
// 名称：FUN_001ba7a4
// 地址：0x1ba7a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ba7a4(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_001c477c(param_1);
  return *puVar1;
}
