// 功能：功能未能确认；可见调用方 __libpthread_freeres。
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
