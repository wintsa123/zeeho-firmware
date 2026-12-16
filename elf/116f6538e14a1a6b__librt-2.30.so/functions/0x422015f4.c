// 功能：通过过程链接表转发对 __libc_pread 的调用。
// 名称：__libc_pread
// 地址：0x422015f4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __libc_pread(void)

{
  __libc_pread();
  return;
}
