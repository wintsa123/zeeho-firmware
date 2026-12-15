// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_free，读写参数对象字段。
// 名称：FUN_00089e48
// 地址：0x89e48
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00089e48(int param_1)

{
  av_freep(param_1 + 0x18);
  av_free(param_1);
  return;
}
