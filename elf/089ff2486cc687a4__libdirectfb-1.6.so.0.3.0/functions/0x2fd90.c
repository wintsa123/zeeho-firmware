// 功能：通过过程链接表转发对 direct_realloc 的调用。
// 名称：direct_realloc
// 地址：0x2fd90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_realloc(void)

{
  direct_realloc();
  return;
}
