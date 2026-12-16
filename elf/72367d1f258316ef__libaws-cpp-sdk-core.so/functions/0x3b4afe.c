// 功能：_Node_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3b4afe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false, false>::TEMPNAMEPLACEHOLDERVALUE() */

_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
* __thiscall
std::__detail::
_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
::operator++(_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
             *this)

{
  _Node_iterator_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
  ::_M_incr((_Node_iterator_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
             *)this);
  return this;
}
