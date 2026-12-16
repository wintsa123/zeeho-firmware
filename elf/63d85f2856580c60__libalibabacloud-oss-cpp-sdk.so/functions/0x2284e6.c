// 功能：构造 _Node_const_iterator 对象。
// 名称：_Node_const_iterator
// 地址：0x2284e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_const_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>::_Node_const_iterator(std::__detail::_Node_iterator<std::pair<std::thread::id const,
   std::thread>, false, false> const&) */

_Node_const_iterator<std::pair<std::thread::id_const,std::thread>,false,false> * __thiscall
std::__detail::_Node_const_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
_Node_const_iterator
          (_Node_const_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *this,
          _Node_iterator *param_1)

{
  _Node_iterator_base<std::pair<std::thread::id_const,std::thread>,false>::_Node_iterator_base
            ((_Node_iterator_base<std::pair<std::thread::id_const,std::thread>,false> *)this,
             *(_Hash_node **)param_1);
  return this;
}
