// 功能：将调用转交给 __libc_allocate_rtsig_private，不传入参数。
// 名称：__libc_allocate_rtsig
// 地址：0x420fecec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __libc_allocate_rtsig(void)

{
  __libc_allocate_rtsig_private();
  return;
}
