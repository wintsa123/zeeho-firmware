// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_00232ad0
// 地址：0x232ad0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00232ad0(int param_1)

{
  av_freep(param_1 + 200);
  av_freep(param_1 + 0xc4);
  return;
}
