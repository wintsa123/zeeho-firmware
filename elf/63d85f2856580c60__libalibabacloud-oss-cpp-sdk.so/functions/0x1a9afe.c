// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9e06，根据条件分支处理，返回处理结果。
// 名称：FUN_001a9afe
// 地址：0x1a9afe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a9afe(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_001a9e06(*param_1,param_1[1],1);
  }
  return param_1;
}
