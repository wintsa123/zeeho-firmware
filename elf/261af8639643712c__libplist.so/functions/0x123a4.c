// 功能：通过过程链接表转发对 node_n_children 的调用。
// 名称：node_n_children
// 地址：0x123a4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_n_children(void)

{
  node_n_children();
  return;
}
