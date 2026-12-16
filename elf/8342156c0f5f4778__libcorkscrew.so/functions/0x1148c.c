// 功能：通过过程链接表转发对 free_symbol_table 的调用。
// 名称：free_symbol_table
// 地址：0x1148c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_symbol_table(void)

{
  free_symbol_table();
  return;
}
