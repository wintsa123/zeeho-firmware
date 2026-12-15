// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016798
// 地址：0x16798
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00016798(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_freep(*param_1 + 4);
  av_freep(param_1);
  return;
}
