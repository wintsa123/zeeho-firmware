// 功能：构造 _Node_iterator_base 对象。
// 名称：_Node_iterator_base
// 地址：0x22874e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::pair<std::thread::id const, std::thread>,
   false>::_Node_iterator_base(std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false>*) */

_Node_iterator_base<std::pair<std::thread::id_const,std::thread>,false> * __thiscall
std::__detail::_Node_iterator_base<std::pair<std::thread::id_const,std::thread>,false>::
_Node_iterator_base(_Node_iterator_base<std::pair<std::thread::id_const,std::thread>,false> *this,
                   _Hash_node *param_1)

{
  *(_Hash_node **)this = param_1;
  return this;
}
