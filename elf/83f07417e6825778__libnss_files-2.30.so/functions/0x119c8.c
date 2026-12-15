// 功能：通过过程链接表转发对 __libc_readline_unlocked 的调用。
// 名称：__libc_readline_unlocked
// 地址：0x119c8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void __libc_readline_unlocked(void)

{
  __libc_readline_unlocked();
  return;
}
