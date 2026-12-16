// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_buffer_unref、av_freep。
// 名称：FUN_00047ccc
// 地址：0x47ccc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00047ccc(int param_1)

{
  int local_c [2];

  local_c[0] = param_1;
  av_buffer_unref();
  av_freep(local_c[0] + 8);
  av_freep(local_c);
  return;
}
