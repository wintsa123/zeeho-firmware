// 功能：通过过程链接表转发对 aligned_alloc 的调用。
// 名称：aligned_alloc
// 地址：0x41d88610
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void aligned_alloc(void)

{
  aligned_alloc();
  return;
}
