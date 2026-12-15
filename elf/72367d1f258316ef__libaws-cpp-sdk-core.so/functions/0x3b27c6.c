// 功能：_Node_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3b27c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false,
   true>::TEMPNAMEPLACEHOLDERVALUE() */

_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
* __thiscall
std::__detail::
_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
::operator++(_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
             *this)

{
  _Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
  ::_M_incr((_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
             *)this);
  return this;
}
