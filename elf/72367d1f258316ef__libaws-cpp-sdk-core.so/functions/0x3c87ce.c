// 功能：构造 _Hash_node 对象。
// 名称：_Hash_node
// 地址：0x3c87ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>::_Hash_node() */

_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false> *
__thiscall
std::__detail::
_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>::
_Hash_node(_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
           *this)

{
  _Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::
  _Hash_node_value_base
            ((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
              *)this);
  return this;
}
