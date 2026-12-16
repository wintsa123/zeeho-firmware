// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00229972
// 地址：0x229972
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char FUN_00229972(undefined4 param_1,char param_2)

{
  if (param_2 == '+') {
    param_2 = '-';
  }
  else if (param_2 == '/') {
    param_2 = '_';
  }
  return param_2;
}
