// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_00033300
// 地址：0x33300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00033300(int param_1)

{
  av_freep(param_1 + 8);
  av_freep(param_1 + 0xc);
  return;
}
