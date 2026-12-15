// 功能：通过过程链接表转发对 free_handle_list 的调用。
// 名称：free_handle_list
// 地址：0xe38b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void free_handle_list(void)

{
  free_handle_list();
  return;
}
