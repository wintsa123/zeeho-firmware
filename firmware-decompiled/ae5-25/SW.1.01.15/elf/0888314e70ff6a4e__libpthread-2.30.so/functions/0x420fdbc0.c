// 功能：将调用转交给 __libc_fork，不传入参数。
// 名称：fork
// 地址：0x420fdbc0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void fork(void)

{
  __libc_fork();
  return;
}
