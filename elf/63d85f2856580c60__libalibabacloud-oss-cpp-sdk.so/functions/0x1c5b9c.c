// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c7c3c、FUN_001c7c70、FUN_001c5b84，根据条件分支处理，返回处理结果。
// 名称：FUN_001c5b9c
// 地址：0x1c5b9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c5b9c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_001c7c3c(param_1,param_1[5],param_1[9] + 4);
    FUN_001c7c70(param_1,*param_1,param_1[1]);
  }
  FUN_001c5b84(param_1);
  return param_1;
}
