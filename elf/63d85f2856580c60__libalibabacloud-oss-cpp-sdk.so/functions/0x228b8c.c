// 功能：实现 pointer_to：处理相关业务逻辑；调用 addressof<std::__detail::_Hash_node_base*>，返回处理结果。
// 名称：pointer_to
// 地址：0x228b8c
// 组件：libalibabacloud-oss-cpp-sdk.so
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
