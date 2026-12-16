// 功能：通过过程链接表转发对 std::__detail::_Node_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x9469c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_Node_iterator<std::__cxx11::string,true,true>::operator++
          (_Node_iterator<std::__cxx11::string,true,true> *this)

{
  operator++(this);
  return;
}
