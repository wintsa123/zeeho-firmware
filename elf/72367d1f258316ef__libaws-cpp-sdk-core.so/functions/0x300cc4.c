// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_deallocate_buckets 的调用。
// 名称：_M_deallocate_buckets
// 地址：0x300cc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::_M_deallocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  _M_deallocate_buckets(this,param_1,param_2);
  return;
}
