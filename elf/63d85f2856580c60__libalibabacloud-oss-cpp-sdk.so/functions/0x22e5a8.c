// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bb92e，返回处理结果。
// 名称：FUN_0022e5a8
// 地址：0x22e5a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

byte FUN_0022e5a8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;

  bVar1 = FUN_001bb92e(param_1,param_2);
  return bVar1 ^ 1;
}
