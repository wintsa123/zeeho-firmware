// 功能：通过过程链接表转发对 __mprotect 的调用。
// 名称：__mprotect
// 地址：0x420f4770
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __mprotect(void)

{
  __mprotect();
  return;
}
