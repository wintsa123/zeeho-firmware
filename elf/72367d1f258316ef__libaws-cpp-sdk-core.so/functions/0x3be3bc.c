// 功能：返回 unordered_map 节点中 pair<const string, reference_wrapper<const SsoSession>> 的存储地址。
// 名称：_M_valptr
// 地址：0x3be3bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >::_M_valptr() */

undefined4 __thiscall
std::__detail::
_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
::_M_valptr(_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_buffer<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
          ::_M_ptr((__aligned_buffer<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
                    *)(this + 4));
  return uVar1;
}
