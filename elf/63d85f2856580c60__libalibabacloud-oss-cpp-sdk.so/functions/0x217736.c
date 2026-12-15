// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00217fbc、FUN_00217406，返回处理结果。
// 名称：FUN_00217736
// 地址：0x217736
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00217736(int *param_1)

{
  FUN_00217fbc(param_1,*param_1,(param_1[2] - *param_1 >> 2) * -0x47dc11f7);
  FUN_00217406(param_1);
  return param_1;
}
