// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_00012ad8
// 地址：0x12ad8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00012ad8(int param_1)

{
  av_freep(param_1 + 0x2b48);
  av_freep(param_1 + 0x2b4c);
  av_freep(param_1 + 0x2b54);
  av_freep(param_1 + 0x2b50);
  return;
}
