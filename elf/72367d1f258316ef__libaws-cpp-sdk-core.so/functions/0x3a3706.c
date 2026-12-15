// 功能：构造 _Hash_node_base 对象。
// 名称：_Hash_node_base
// 地址：0x3a3706
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_base::_Hash_node_base(std::__detail::_Hash_node_base*) */

_Hash_node_base * __thiscall
std::__detail::_Hash_node_base::_Hash_node_base(_Hash_node_base *this,_Hash_node_base *param_1)

{
  *(_Hash_node_base **)this = param_1;
  return this;
}
