// 功能：按 std::pointer_traits<_Hash_node<std::pair<std::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*>::pointer_to 的语义取参数对象的地址并转为指针类型 _Hash_node<std::pair<std::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*（内部相当于对引用参数取地址），供哈希表分配器/迭代器做指针转换。
// 名称：pointer_to
// 地址：0x3d99ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   true>*>::pointer_to(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>&) */

_Hash_node *
std::
pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>*>
::pointer_to(_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = addressof<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
                     (param_1);
  return p_Var1;
}
