// 功能：构造 _Hash_node_value_base 对象。
// 名称：_Hash_node_value_base
// 地址：0x3c87b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >::_Hash_node_value_base() */

_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>> *
__thiscall
std::__detail::
_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::
_Hash_node_value_base
          (_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
           *this)

{
  _Hash_node_base::_Hash_node_base((_Hash_node_base *)this);
  return this;
}
