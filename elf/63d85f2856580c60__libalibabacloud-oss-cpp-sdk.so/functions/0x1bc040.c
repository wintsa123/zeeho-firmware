// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbf8e，根据条件分支处理，返回处理结果。
// 名称：FUN_001bc040
// 地址：0x1bc040
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc040(int *param_1)

{
  if (*param_1 != 0) {
    FUN_001bbf8e(*param_1,0);
  }
  return param_1;
}
