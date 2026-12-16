// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000253e4
// 地址：0x253e4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000253e4(int param_1)

{
  if (*(void **)(param_1 + 0x20) == (void *)(param_1 + 0x58)) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}
