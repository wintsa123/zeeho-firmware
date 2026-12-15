// 功能：构造 _Node_iterator 对象。
// 名称：_Node_iterator
// 地址：0xca2be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::__cxx11::string, true,
   true>::_Node_iterator(std::__detail::_Hash_node<std::__cxx11::string, true>*) */

_Node_iterator<std::__cxx11::string,true,true> * __thiscall
std::__detail::_Node_iterator<std::__cxx11::string,true,true>::_Node_iterator
          (_Node_iterator<std::__cxx11::string,true,true> *this,_Hash_node *param_1)

{
  _Node_iterator_base<std::__cxx11::string,true>::_Node_iterator_base
            ((_Node_iterator_base<std::__cxx11::string,true> *)this,param_1);
  return this;
}
