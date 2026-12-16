// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e9dc、FUN_0021df22，返回处理结果。
// 名称：FUN_0021e26c
// 地址：0x21e26c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_0021e26c(int *param_1)

{
  FUN_0021e9dc(param_1,*param_1,(param_1[2] - *param_1 >> 2) * -0x3f03f03f);
  FUN_0021df22(param_1);
  return param_1;
}
