// 功能：按 std::pointer_traits<_Hash_node_base**>::pointer_to 的语义取参数对象的地址并转为指针类型 _Hash_node_base**（内部相当于对引用参数取地址），供哈希表分配器/迭代器做指针转换。
// 名称：pointer_to
// 地址：0x3d25f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(std::__detail::_Hash_node_base*&)
    */

_Hash_node_base **
std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = addressof<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
