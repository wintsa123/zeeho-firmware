// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_hmac_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096898
// 地址：0x96898
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00096898(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  av_freep();
  if (*(int *)(param_1 + 4) != 0) {
    av_hmac_free();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
