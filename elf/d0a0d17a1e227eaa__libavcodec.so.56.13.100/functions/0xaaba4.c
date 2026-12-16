// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9bf0，读写参数对象字段。
// 名称：FUN_000aaba4
// 地址：0xaaba4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aaba4(int param_1,int param_2,int param_3)

{
  FUN_000a9bf0();
  FUN_000a9bf0(param_1 + 8,param_2 + 8,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_000a9bf0(param_1,param_2,param_3,param_3);
  FUN_000a9bf0(param_1 + 8,param_2 + 8,param_3,param_3);
  return;
}
