// 功能：通过过程链接表转发对 direct_malloc 的调用。
// 名称：direct_malloc
// 地址：0x33854
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_malloc(void)

{
  direct_malloc();
  return;
}
