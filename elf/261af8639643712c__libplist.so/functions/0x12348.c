// 功能：通过过程链接表转发对 node_list_destroy 的调用。
// 名称：node_list_destroy
// 地址：0x12348
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_list_destroy(void)

{
  node_list_destroy();
  return;
}
