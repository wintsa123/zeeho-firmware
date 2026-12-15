// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc598
// 地址：0x1bc598
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc598(int *param_1,int param_2)

{
  FUN_001be470(param_1,1,0);
  *param_1 = param_2;
  param_1[1] = param_2 >> 0x1f;
  return param_1;
}
