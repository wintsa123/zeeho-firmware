// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022376a、FUN_002234b8，返回处理结果。
// 名称：FUN_0022353c
// 地址：0x22353c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_0022353c(int *param_1)

{
  FUN_0022376a(param_1,*param_1,(param_1[2] - *param_1 >> 3) * -0x3d70a3d7);
  FUN_002234b8(param_1);
  return param_1;
}
