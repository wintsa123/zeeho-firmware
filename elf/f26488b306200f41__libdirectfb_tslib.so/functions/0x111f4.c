// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_thread_cancel、direct_thread_join、direct_thread_destroy、ts_close、direct_free，读写参数对象字段。
// 名称：FUN_000111f4
// 地址：0x111f4
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void FUN_000111f4(int param_1)

{
  direct_thread_cancel(*(undefined4 *)(param_1 + 4));
  direct_thread_join(*(undefined4 *)(param_1 + 4));
  direct_thread_destroy(*(undefined4 *)(param_1 + 4));
  ts_close(*(undefined4 *)(param_1 + 8));
  direct_free(param_1);
  return;
}
