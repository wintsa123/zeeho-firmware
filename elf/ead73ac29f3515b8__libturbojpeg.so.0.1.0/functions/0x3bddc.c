// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e994，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bddc
// 地址：0x3bddc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0003bddc(int param_1,int param_2)

{
  int extraout_r1;

  param_1 = param_2 + -1 + param_1;
  FUN_0004e994(param_1);
  return param_1 - extraout_r1;
}
