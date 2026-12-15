// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_deallocate_node_ptr 的调用。
// 名称：_M_deallocate_node_ptr
// 地址：0x2faec4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::_M_deallocate_node_ptr
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
           *this,_Hash_node *param_1)

{
  _M_deallocate_node_ptr(this,param_1);
  return;
}
