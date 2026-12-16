// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
// 地址：0x2f6370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Hash_node *
std::
__to_address<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
          (_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = __to_address<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
                     (param_1);
  return p_Var1;
}
