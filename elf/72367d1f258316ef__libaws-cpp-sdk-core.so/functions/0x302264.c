// 功能：通过过程链接表转发对 std::__detail::_Hash_node::_M_next 的调用。
// 名称：_M_next
// 地址：0x302264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>::_M_next
          (_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
           *this)

{
  _M_next(this);
  return;
}
