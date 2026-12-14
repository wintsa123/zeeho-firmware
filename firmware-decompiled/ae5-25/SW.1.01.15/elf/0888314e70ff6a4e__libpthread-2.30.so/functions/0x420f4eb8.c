// 功能：实现 __libpthread_freeres：处理相关业务逻辑；调用 FUN_420f52ac、FUN_420fc7ec、__libc_dlclose，操作全局量 DAT_42114314，根据条件分支处理。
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
