// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c88fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cd2ac
// 地址：0x1cd2ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001cd2ac(int *param_1)

{
  *param_1 = *param_1 + 0x28;
  if (*param_1 == param_1[2]) {
    FUN_001c88fa(param_1,param_1[3] + 4);
    *param_1 = param_1[1];
  }
  return param_1;
}
