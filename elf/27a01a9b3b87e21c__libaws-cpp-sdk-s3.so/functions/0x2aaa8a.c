// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aae86，根据条件分支处理，返回处理结果。
// 名称：FUN_002aaa8a
// 地址：0x2aaa8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002aaa8a(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_002aae86(*param_1,param_1[1],1);
  }
  return param_1;
}
