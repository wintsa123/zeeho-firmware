// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，使用字符串 "/dev/shm/"，并访问全局量 DAT_42114304，根据条件分支处理。
// 名称：FUN_420fc7ec
// 地址：0x420fc7ec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fc7ec(void)

{
  if (DAT_42114304 == "/dev/shm/") {
    return;
  }
  free(DAT_42114304);
  return;
}
