// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8a14，读写参数对象字段。
// 名称：FUN_000aa988
// 地址：0xaa988
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aa988(int param_1,int param_2)

{
  int extraout_r2;

  FUN_000a8a14();
  FUN_000a8a14(param_1 + 8,param_2 + 8);
  param_2 = param_2 + extraout_r2 * 8;
  param_1 = param_1 + extraout_r2 * 8;
  FUN_000a8a14(param_1,param_2);
  FUN_000a8a14(param_1 + 8,param_2 + 8);
  return;
}
