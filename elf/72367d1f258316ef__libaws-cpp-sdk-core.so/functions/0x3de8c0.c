// 功能：返回哈希节点 _Hash_node_value_base<std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>> 中 _M_storage._M_value 的const 地址（即 pair<哈希表> 的存储位置）。
// 名称：_M_valptr
// 地址：0x3de8c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >::_M_valptr() const */

undefined4 __thiscall
std::__detail::
_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::
_M_valptr(_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
          *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
          ::_M_ptr((__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                    *)(this + 4));
  return uVar1;
}
