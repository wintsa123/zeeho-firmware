// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、_IO_default_finish，根据条件分支处理。
// 名称：FUN_41dc2a24
// 地址：0x41dc2a24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc2a24(int *param_1)

{
  if (((void *)param_1[7] != (void *)0x0) && (-1 < *param_1 << 0x1f)) {
    free((void *)param_1[7]);
  }
  param_1[7] = 0;
  _IO_default_finish(param_1);
  return;
}
