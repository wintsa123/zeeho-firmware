// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017fdf4，读写参数对象字段。
// 名称：FUN_001801a8
// 地址：0x1801a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001801a8(int param_1,int param_2,int param_3)

{
  undefined1 auStack_a98 [32];
  undefined1 auStack_a78 [2656];

  FUN_0017fdf4(param_1,auStack_a98,param_2,param_3,param_3);
  FUN_0017fdf4(param_1 + 0x10,auStack_a78,param_2 + 0x10,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017fdf4(param_1,auStack_a98,param_2,param_3,param_3);
  FUN_0017fdf4(param_1 + 0x10,auStack_a78,param_2 + 0x10,param_3,param_3);
  return;
}
