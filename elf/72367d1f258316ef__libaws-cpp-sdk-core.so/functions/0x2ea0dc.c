// 功能：通过过程链接表转发对 std::pointer_traits::pointer_to 的调用。
// 名称：pointer_to
// 地址：0x2ea0dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(_Hash_node_base **param_1)

{
  pointer_to(param_1);
  return;
}
