// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001778c
// 地址：0x1778c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001778c(int param_1)

{
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    free(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x54) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x54));
  return;
}
