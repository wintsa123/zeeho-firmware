// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021ff9c、std::min<unsigned_int>，返回处理结果。
// 名称：FUN_0021fd0e
// 地址：0x21fd0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0021fd0e(undefined4 param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x3ffffff;
  local_10[0] = FUN_0021ff9c(param_1);
  puVar1 = std::min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
