// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b9a4
// 地址：0x3b9a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003b9a4(undefined4 *param_1)

{
  if ((undefined4 *)param_1[8] != param_1) {
    av_freep(param_1 + 8);
  }
  av_free(*param_1);
  av_free(param_1);
  return;
}
