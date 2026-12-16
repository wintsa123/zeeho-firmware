// 功能：通过过程链接表转发对 alpha_map_free 的调用。
// 名称：alpha_map_free
// 地址：0x10c00
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void alpha_map_free(void)

{
  alpha_map_free();
  return;
}
