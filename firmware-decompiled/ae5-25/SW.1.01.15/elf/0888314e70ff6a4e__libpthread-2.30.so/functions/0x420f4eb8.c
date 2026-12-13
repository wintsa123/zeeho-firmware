// 功能：功能未能确认；可见对 __libc_dlclose 的调用。
// 名称：__libpthread_freeres
// 地址：0x420f4eb8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libpthread_freeres(void)

{
  FUN_420f52ac();
  FUN_420fc7ec();
  if (DAT_42114314 == 0) {
    return;
  }
  DAT_42114314 = 0;
  __libc_dlclose();
  return;
}
