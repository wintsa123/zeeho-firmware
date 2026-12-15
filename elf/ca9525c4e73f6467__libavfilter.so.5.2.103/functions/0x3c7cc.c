// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_unref。
// 名称：FUN_0003c7cc
// 地址：0x3c7cc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003c7cc(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  av_buffer_unref(local_c);
  return;
}
