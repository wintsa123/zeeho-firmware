// 功能：_Node_iterator：执行递增操作。
// 名称：operator++
// 地址：0xd1f84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::__cxx11::string, true, true>::TEMPNAMEPLACEHOLDERVALUE() */

_Node_iterator<std::__cxx11::string,true,true> * __thiscall
std::__detail::_Node_iterator<std::__cxx11::string,true,true>::operator++
          (_Node_iterator<std::__cxx11::string,true,true> *this)

{
  _Node_iterator_base<std::__cxx11::string,true>::_M_incr
            ((_Node_iterator_base<std::__cxx11::string,true> *)this);
  return this;
}
