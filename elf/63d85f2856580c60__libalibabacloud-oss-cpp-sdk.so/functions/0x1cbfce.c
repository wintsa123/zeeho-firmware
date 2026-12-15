// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ccd48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cbfce
// 地址：0x1cbfce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cbfce(int *param_1,int param_2)

{
  if ((uint)(param_1[1] - (param_1[9] - *param_1 >> 2)) < param_2 + 1U) {
    FUN_001ccd48(param_1,param_2,0);
  }
  return;
}
