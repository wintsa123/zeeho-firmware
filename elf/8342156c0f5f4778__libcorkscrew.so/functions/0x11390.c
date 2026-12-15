// 功能：通过过程链接表转发对 free_map_info_list 的调用。
// 名称：free_map_info_list
// 地址：0x11390
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_map_info_list(void)

{
  free_map_info_list();
  return;
}
