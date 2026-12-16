// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tolower，返回处理结果。
// 名称：FUN_0022a69c
// 地址：0x22a69c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0022a69c(undefined4 param_1,byte param_2)

{
  uint uVar1;

  uVar1 = tolower((uint)param_2);
  return uVar1 & 0xff;
}
