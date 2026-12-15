// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_unref。
// 名称：FUN_0033f754
// 地址：0x33f754
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0033f754(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  av_buffer_unref(local_c);
  return;
}
