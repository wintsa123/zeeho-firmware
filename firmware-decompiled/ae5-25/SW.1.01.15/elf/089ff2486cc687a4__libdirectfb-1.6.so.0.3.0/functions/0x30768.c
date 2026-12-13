// 功能：通过过程链接表转发对 direct_map_destroy 的调用。
// 名称：direct_map_destroy
// 地址：0x30768
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_map_destroy(void)

{
  direct_map_destroy();
  return;
}
