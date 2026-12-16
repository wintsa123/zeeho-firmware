// 功能：实现 pointer_to：处理相关业务逻辑；调用 std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>，返回处理结果。
// 名称：pointer_to
// 地址：0x2fc37a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >,
   true>*>::pointer_to(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>&) */

_Hash_node *
std::
pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>*>
::pointer_to(_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = addressof<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
                     (param_1);
  return p_Var1;
}
