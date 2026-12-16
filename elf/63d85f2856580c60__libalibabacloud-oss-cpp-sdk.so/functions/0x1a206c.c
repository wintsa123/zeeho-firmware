// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2218，根据条件分支处理，返回处理结果。
// 名称：FUN_001a206c
// 地址：0x1a206c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a206c(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_001a2218(*param_1,param_1[1],1);
  }
  return param_1;
}
