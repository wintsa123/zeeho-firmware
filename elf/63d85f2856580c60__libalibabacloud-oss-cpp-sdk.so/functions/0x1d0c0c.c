// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf24c、FUN_001d0b94。
// 名称：FUN_001d0c0c
// 地址：0x1d0c0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d0c0c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_d0 [200];

  FUN_001cf24c(param_2,auStack_d0,200);
  FUN_001d0b94(param_1,auStack_d0);
  return;
}
