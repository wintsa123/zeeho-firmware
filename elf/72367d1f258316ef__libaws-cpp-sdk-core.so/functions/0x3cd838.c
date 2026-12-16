// 功能：构造 _Node_iterator_base 对象。
// 名称：_Node_iterator_base
// 地址：0x3cd838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >,
   true>::_Node_iterator_base(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*) */

_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
* __thiscall
std::__detail::
_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
::_Node_iterator_base
          (_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
           *this,_Hash_node *param_1)

{
  *(_Hash_node **)this = param_1;
  return this;
}
