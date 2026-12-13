// 功能：通过过程链接表转发对 __libc_pthread_init 的调用。
// 名称：__libc_pthread_init
// 地址：0x420f4810
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_pthread_init(void)

{
  __libc_pthread_init();
  return;
}
