// 功能：将调用转交给 __libc_system，不传入参数。
// 名称：system
// 地址：0x420feaf0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void system(void)

{
  __libc_system();
  return;
}
